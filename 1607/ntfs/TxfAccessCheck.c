/*
 * XREFs of TxfAccessCheck @ 0x1C00C19A0
 * Callers:
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C00DB818 (NtfsWriteCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00F0B5C (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F32C0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0027138 (TxfLookupAclForTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C0040974 (NtfsGetReferencedSharedSecurity.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        unsigned __int32 *a14,
        __int64 a15)
{
  unsigned int *v17; // rsi
  unsigned int *ReferencedSharedSecurity; // rax
  __int64 v19; // rdx
  unsigned __int32 v20; // edx
  _QWORD *v21; // rsi
  void (*v22)(void); // rax
  void (*v23)(void); // rax
  unsigned __int32 v24; // edx
  struct _FAST_MUTEX *v25; // rbx
  PVOID v26; // rcx
  char v29; // [rsp+60h] [rbp-F8h]
  unsigned __int8 v30; // [rsp+61h] [rbp-F7h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int *v32; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v33[2]; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int *v34; // [rsp+80h] [rbp-D8h]
  _QWORD v35[5]; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int v36; // [rsp+B0h] [rbp-A8h]
  _QWORD v37[2]; // [rsp+B8h] [rbp-A0h] BYREF
  int v38; // [rsp+C8h] [rbp-90h]
  int v39; // [rsp+CCh] [rbp-8Ch]
  __int64 v40; // [rsp+D0h] [rbp-88h]
  __int64 v41; // [rsp+D8h] [rbp-80h]
  __int64 v42; // [rsp+E0h] [rbp-78h]
  __int64 v43; // [rsp+E8h] [rbp-70h]
  _DWORD v44[24]; // [rsp+F0h] [rbp-68h] BYREF

  v17 = 0LL;
  v32 = 0LL;
  ReferencedSharedSecurity = 0LL;
  P = 0LL;
  v29 = 1;
  if ( *(_QWORD *)(a3 + 296) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v32, (__int64 *)&P);
    v17 = v32;
    ReferencedSharedSecurity = (unsigned int *)P;
  }
  if ( !ReferencedSharedSecurity )
  {
    ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity(a3);
    P = ReferencedSharedSecurity;
  }
  if ( !v17 )
  {
    v17 = ReferencedSharedSecurity + 7;
    v32 = ReferencedSharedSecurity + 7;
  }
  v19 = ReferencedSharedSecurity[1];
  v36 = ReferencedSharedSecurity[1];
  if ( a13 )
  {
    v33[0] = 16;
    v34 = v17;
    v33[1] = v19;
    v40 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v37[0] = 56LL;
    v38 = a7;
    v41 = a10;
    v39 = a8;
    v37[1] = v33;
    v35[0] = 0x100000028LL;
    v35[1] = a12;
    v35[2] = a14;
    v35[3] = a13;
    v35[4] = a9;
    memset(v44, 0, sizeof(v44));
    v44[0] = 96;
    v30 = SeAccessCheckEx(a4, a5, v37, v35, v44, a11);
    v20 = *a14;
    if ( NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(0LL, v20, 2032096LL);
    if ( a15 )
    {
      v21 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v21[8] )
        {
          v22 = (void (*)(void))v21[9];
          if ( v22 )
          {
            if ( v21[10] )
            {
              v22();
              v21[8] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 64LL) = v32;
      }
      else
      {
        if ( v21[7] )
        {
          v23 = (void (*)(void))v21[9];
          if ( v23 )
          {
            if ( v21[10] )
            {
              v23();
              v21[7] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 56LL) = v32;
      }
      v29 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 88);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 88) + 272LL));
    }
  }
  else
  {
    v30 = SeAccessCheckWithHint(v17, v19, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v24 = *a14;
    if ( NtfsStatusDebugFlags && v24 )
      NtfsStatusTraceAndDebugInternal(0LL, v24, 2032167LL);
  }
  if ( v29 )
  {
    v25 = (struct _FAST_MUTEX *)(*(_QWORD *)(a3 + 88) + 680LL);
    KeAcquireGuardedMutex(v25);
    v26 = P;
    if ( (*(_DWORD *)P)-- == 1 )
      ExFreePoolWithTag(v26, 0);
    KeReleaseGuardedMutex(v25);
  }
  return v30;
}
