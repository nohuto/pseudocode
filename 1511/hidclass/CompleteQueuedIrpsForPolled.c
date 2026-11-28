/*
 * XREFs of CompleteQueuedIrpsForPolled @ 0x1C0010ACC
 * Callers:
 *     HidpPolledReadComplete @ 0x1C0011020 (HidpPolledReadComplete.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C00069C0 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0006C70 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x1C00074C0 (memmove.c)
 *     DequeuePolledReadIrp @ 0x1C0010D34 (DequeuePolledReadIrp.c)
 *     DequeuePolledReadSessionIrp @ 0x1C0010DD4 (DequeuePolledReadSessionIrp.c)
 *     DequeuePolledReadSystemIrp @ 0x1C0010E9C (DequeuePolledReadSystemIrp.c)
 */

char *__fastcall CompleteQueuedIrpsForPolled(__int64 a1, unsigned int a2, const void *a3, unsigned int a4, int a5)
{
  size_t v5; // r12
  char *result; // rax
  char *v9; // rbx
  __int64 v10; // rax
  char *v11; // rcx
  char ***v12; // rcx
  char ***v13; // rax
  __int64 SystemIrp; // rax
  char *v16; // rcx
  _IRP *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // r14
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  char ***v22; // rcx
  char ***v23; // rax
  __int64 SessionIrp; // rax
  char ***v25; // rcx
  char ***v26; // rax
  __int64 Irp; // rax
  __int64 v28; // [rsp+38h] [rbp-18h]
  char *v29; // [rsp+40h] [rbp-10h] BYREF
  char **v30; // [rsp+48h] [rbp-8h]

  v5 = a4;
  result = GetHidclassCollection(a1, a2);
  v9 = result;
  if ( result )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * *((unsigned int *)result + 1));
    v30 = &v29;
    v29 = (char *)&v29;
    if ( *((_DWORD *)v9 + 74) )
    {
      while ( 1 )
      {
        SystemIrp = DequeuePolledReadSystemIrp(v9);
        if ( !SystemIrp )
          break;
        v12 = (char ***)v30;
        v13 = (char ***)(SystemIrp + 168);
        *v13 = &v29;
        v13[1] = (char **)v12;
        if ( *v12 != &v29 )
          __fastfail(3u);
        *v12 = (char **)v13;
        v30 = (char **)v13;
      }
    }
    else
    {
      v11 = v9;
      if ( *(_BYTE *)(v10 + 193) )
      {
        while ( 1 )
        {
          SessionIrp = DequeuePolledReadSessionIrp(v11);
          if ( !SessionIrp )
            break;
          v22 = (char ***)v30;
          v23 = (char ***)(SessionIrp + 168);
          *v23 = &v29;
          v23[1] = (char **)v22;
          if ( *v22 != &v29 )
            __fastfail(3u);
          *v22 = (char **)v23;
          v11 = v9;
          v30 = (char **)v23;
        }
      }
      else
      {
        while ( 1 )
        {
          Irp = DequeuePolledReadIrp(v11);
          if ( !Irp )
            break;
          v25 = (char ***)v30;
          v26 = (char ***)(Irp + 168);
          *v26 = &v29;
          v26[1] = (char **)v25;
          if ( *v25 != &v29 )
            __fastfail(3u);
          *v25 = (char **)v26;
          v11 = v9;
          v30 = (char **)v26;
        }
      }
    }
    while ( 1 )
    {
      result = v29;
      if ( v29 == (char *)&v29 )
        break;
      v16 = *(char **)v29;
      if ( *((char ***)v29 + 1) != &v29 || *((char **)v16 + 1) != v29 )
        __fastfail(3u);
      v29 = *(char **)v29;
      *((_QWORD *)v16 + 1) = &v29;
      v17 = (_IRP *)(result - 168);
      v18 = *((_QWORD *)result + 2);
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 48) + 24LL);
      if ( a5 >= 0 )
      {
        MdlAddress = v17->MdlAddress;
        if ( MdlAddress
          && ((MdlAddress->MdlFlags & 5) == 0
            ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
            : (MappedSystemVa = MdlAddress->MappedSystemVa),
              MappedSystemVa && *(_DWORD *)(v18 + 8) >= (unsigned int)v5) )
        {
          memmove(MappedSystemVa, a3, v5);
          v17->IoStatus.Information = v5;
        }
        else
        {
          a5 = -1073741592;
        }
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LODWORD(v28) = v17->IoStatus.Status;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(a1 + 592),
          5u,
          5u,
          0xAu,
          (__int64)&WPP_a59b386fafa13ba8aa8aabaef6411935_Traceguids,
          v17,
          v19,
          v28);
      }
      v17->IoStatus.Status = a5;
      IofCompleteRequest(v17, 6);
    }
  }
  return result;
}
