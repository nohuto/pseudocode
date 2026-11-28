/*
 * XREFs of CompleteQueuedIrpsForPolled @ 0x1C0014F3C
 * Callers:
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     DequeuePolledReadIrp @ 0x1C0015198 (DequeuePolledReadIrp.c)
 *     DequeuePolledReadSessionIrp @ 0x1C001523C (DequeuePolledReadSessionIrp.c)
 *     DequeuePolledReadSystemIrp @ 0x1C0015324 (DequeuePolledReadSystemIrp.c)
 *     WPP_RECORDER_SF_qqqd @ 0x1C0015BE0 (WPP_RECORDER_SF_qqqd.c)
 */

char *__fastcall CompleteQueuedIrpsForPolled(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, int a5)
{
  size_t v5; // r12
  char *result; // rax
  char *v9; // rbx
  __int64 v10; // rax
  char *v11; // rcx
  _QWORD *v12; // rcx
  char ***v13; // rax
  __int64 SystemIrp; // rax
  int v15; // r8d
  int v16; // r9d
  __int64 *v18; // rcx
  _IRP *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // r15
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  _QWORD *v24; // rcx
  char ***v25; // rax
  __int64 SessionIrp; // rax
  _QWORD *v27; // rcx
  char ***v28; // rax
  __int64 Irp; // rax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-40h]
  char *v31; // [rsp+50h] [rbp-10h] BYREF
  char **v32; // [rsp+58h] [rbp-8h]

  v5 = a4;
  result = GetHidclassCollection((__int64)a1, a2);
  v9 = result;
  if ( result )
  {
    v10 = *(_QWORD *)(a1[27] + 8LL * *((unsigned int *)result + 1));
    v32 = &v31;
    v31 = (char *)&v31;
    if ( *((_DWORD *)v9 + 74) )
    {
      while ( 1 )
      {
        SystemIrp = DequeuePolledReadSystemIrp(v9);
        if ( !SystemIrp )
          break;
        v12 = v32;
        v13 = (char ***)(SystemIrp + 168);
        if ( *v32 != (char *)&v31 )
          __fastfail(3u);
        v13[1] = v32;
        *v13 = &v31;
        *v12 = v13;
        v32 = (char **)v13;
      }
    }
    else
    {
      v11 = v9;
      if ( *(_BYTE *)(v10 + 289) )
      {
        while ( 1 )
        {
          SessionIrp = DequeuePolledReadSessionIrp(v11);
          if ( !SessionIrp )
            break;
          v24 = v32;
          v25 = (char ***)(SessionIrp + 168);
          if ( *v32 != (char *)&v31 )
            __fastfail(3u);
          v25[1] = v32;
          *v25 = &v31;
          *v24 = v25;
          v11 = v9;
          v32 = (char **)v25;
        }
      }
      else
      {
        while ( 1 )
        {
          Irp = DequeuePolledReadIrp(v11);
          if ( !Irp )
            break;
          v27 = v32;
          v28 = (char ***)(Irp + 168);
          if ( *v32 != (char *)&v31 )
            __fastfail(3u);
          v28[1] = v32;
          *v28 = &v31;
          *v27 = v28;
          v11 = v9;
          v32 = (char **)v28;
        }
      }
    }
    while ( 1 )
    {
      result = v31;
      if ( v31 == (char *)&v31 )
        break;
      if ( *((char ***)v31 + 1) != &v31 || (v18 = *(__int64 **)v31, *(char **)(*(_QWORD *)v31 + 8LL) != v31) )
        __fastfail(3u);
      v31 = *(char **)v31;
      v18[1] = (__int64)&v31;
      v19 = (_IRP *)(result - 168);
      v20 = *((_QWORD *)result + 2);
      v21 = *(_QWORD *)(*(_QWORD *)(v20 + 48) + 24LL);
      if ( a5 >= 0 )
      {
        MdlAddress = v19->MdlAddress;
        if ( MdlAddress
          && ((MdlAddress->MdlFlags & 5) == 0
            ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
            : (MappedSystemVa = MdlAddress->MappedSystemVa),
              MappedSystemVa && *(_DWORD *)(v20 + 8) >= (unsigned int)v5) )
        {
          memmove(MappedSystemVa, a3, v5);
          v19->IoStatus.Information = v5;
        }
        else
        {
          a5 = -1073741592;
        }
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qqqd(a1[75], 0, v15, v16, BugCheckOnFailure, *a1, (char)v19, v21, v19->IoStatus.Status);
      v19->IoStatus.Status = a5;
      IofCompleteRequest(v19, 6);
    }
  }
  return result;
}
