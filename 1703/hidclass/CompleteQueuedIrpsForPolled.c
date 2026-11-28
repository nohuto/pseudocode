/*
 * XREFs of CompleteQueuedIrpsForPolled @ 0x1C00149D0
 * Callers:
 *     HidpPolledReadComplete @ 0x1C0014F40 (HidpPolledReadComplete.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     DequeuePolledReadIrp @ 0x1C0014C2C (DequeuePolledReadIrp.c)
 *     DequeuePolledReadSessionIrp @ 0x1C0014CD0 (DequeuePolledReadSessionIrp.c)
 *     DequeuePolledReadSystemIrp @ 0x1C0014DB8 (DequeuePolledReadSystemIrp.c)
 *     WPP_RECORDER_SF_qqqd @ 0x1C0015670 (WPP_RECORDER_SF_qqqd.c)
 */

char *__fastcall CompleteQueuedIrpsForPolled(_QWORD *a1, unsigned int a2, const void *a3, unsigned int a4, int a5)
{
  size_t v5; // r12
  char *result; // rax
  char *v9; // rbx
  __int64 v10; // rax
  char *v11; // rcx
  _QWORD *v12; // rcx
  __int64 ***v13; // rax
  __int64 SystemIrp; // rax
  int v15; // r8d
  int v16; // r9d
  __int64 *v18; // rdi
  __int64 *v19; // rax
  _IRP *v20; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  void *FsContext; // r15
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  _QWORD *v25; // rcx
  __int64 ***v26; // rax
  __int64 SessionIrp; // rax
  _QWORD *v28; // rcx
  __int64 ***v29; // rax
  __int64 Irp; // rax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-40h]
  __int64 *v32; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v33; // [rsp+58h] [rbp-8h]

  v5 = a4;
  result = GetHidclassCollection((__int64)a1, a2);
  v9 = result;
  if ( result )
  {
    v10 = *(_QWORD *)(a1[27] + 8LL * *((unsigned int *)result + 1));
    v33 = &v32;
    v32 = (__int64 *)&v32;
    if ( *((_DWORD *)v9 + 74) )
    {
      while ( 1 )
      {
        SystemIrp = DequeuePolledReadSystemIrp(v9);
        if ( !SystemIrp )
          break;
        v12 = v33;
        v13 = (__int64 ***)(SystemIrp + 168);
        if ( *v33 != (__int64 *)&v32 )
          __fastfail(3u);
        v13[1] = v33;
        *v13 = &v32;
        *v12 = v13;
        v33 = (__int64 **)v13;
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
          v25 = v33;
          v26 = (__int64 ***)(SessionIrp + 168);
          if ( *v33 != (__int64 *)&v32 )
            __fastfail(3u);
          v26[1] = v33;
          *v26 = &v32;
          *v25 = v26;
          v11 = v9;
          v33 = (__int64 **)v26;
        }
      }
      else
      {
        while ( 1 )
        {
          Irp = DequeuePolledReadIrp(v11);
          if ( !Irp )
            break;
          v28 = v33;
          v29 = (__int64 ***)(Irp + 168);
          if ( *v33 != (__int64 *)&v32 )
            __fastfail(3u);
          v29[1] = v33;
          *v29 = &v32;
          *v28 = v29;
          v11 = v9;
          v33 = (__int64 **)v29;
        }
      }
    }
    while ( 1 )
    {
      v18 = v32;
      result = (char *)&v32;
      if ( v32 == (__int64 *)&v32 )
        break;
      v19 = (__int64 *)*v32;
      if ( (__int64 **)v32[1] != &v32 || (__int64 *)v19[1] != v32 )
        __fastfail(3u);
      v32 = (__int64 *)*v32;
      v19[1] = (__int64)&v32;
      v20 = (_IRP *)(v18 - 21);
      CurrentStackLocation = v20->Tail.Overlay.CurrentStackLocation;
      FsContext = CurrentStackLocation->FileObject->FsContext;
      if ( a5 >= 0 )
      {
        MdlAddress = v20->MdlAddress;
        if ( MdlAddress
          && ((MdlAddress->MdlFlags & 5) == 0
            ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
            : (MappedSystemVa = MdlAddress->MappedSystemVa),
              MappedSystemVa && CurrentStackLocation->Parameters.Read.Length >= (unsigned int)v5) )
        {
          memmove(MappedSystemVa, a3, v5);
          v20->IoStatus.Information = v5;
        }
        else
        {
          a5 = -1073741592;
        }
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qqqd(
          a1[74],
          0,
          v15,
          v16,
          BugCheckOnFailure,
          *a1,
          (char)v20,
          (char)FsContext,
          v20->IoStatus.Status);
      v20->IoStatus.Status = a5;
      IofCompleteRequest(v20, 6);
    }
  }
  return result;
}
