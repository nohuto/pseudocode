/*
 * XREFs of TxfAccessCheck @ 0x1C00C7D80
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00E6344 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsWriteCheck @ 0x1C0155708 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C002CDF4 (TxfLookupAclForTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        unsigned int *a14,
        __int64 a15)
{
  __int64 v17; // r14
  _DWORD *v18; // rsi
  struct _FAST_MUTEX *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  _QWORD *v23; // rsi
  void (*v24)(void); // rax
  void (*v25)(void); // rax
  struct _FAST_MUTEX *v26; // rbx
  PVOID v27; // rcx
  char v30; // [rsp+60h] [rbp-108h]
  unsigned __int8 v31; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  __int64 v33; // [rsp+70h] [rbp-F8h] BYREF
  _DWORD v34[2]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-E8h]
  int v36; // [rsp+88h] [rbp-E0h]
  _DWORD v37[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+98h] [rbp-D0h]
  unsigned int *v39; // [rsp+A0h] [rbp-C8h]
  __int64 v40; // [rsp+A8h] [rbp-C0h]
  __int64 v41; // [rsp+B0h] [rbp-B8h]
  _QWORD v42[7]; // [rsp+B8h] [rbp-B0h] BYREF
  _DWORD v43[24]; // [rsp+F0h] [rbp-78h] BYREF

  v17 = 0LL;
  v33 = 0LL;
  v18 = 0LL;
  P = 0LL;
  v30 = 1;
  if ( *(_QWORD *)(a3 + 304) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v33, (__int64 *)&P);
    v17 = v33;
    v18 = P;
  }
  if ( !v17 )
  {
    v17 = *(_QWORD *)(a3 + 192) + 28LL;
    v33 = v17;
  }
  if ( !v18 )
  {
    P = *(PVOID *)(a3 + 192);
    v18 = P;
    v19 = *(struct _FAST_MUTEX **)(a3 + 88);
    KeAcquireGuardedMutex(v19 + 13);
    ++*v18;
    KeReleaseGuardedMutex(v19 + 13);
  }
  v20 = (unsigned int)v18[1];
  v36 = v18[1];
  if ( a13 )
  {
    v34[0] = 16;
    v35 = v17;
    v34[1] = v20;
    memset(v42, 0, sizeof(v42));
    LODWORD(v42[0]) = 56;
    v42[2] = __PAIR64__(a8, a7);
    v42[4] = a10;
    v42[1] = v34;
    v37[0] = 40;
    v37[1] = 1;
    v38 = a12;
    v39 = a14;
    v40 = a13;
    v41 = a9;
    memset(v43, 0, sizeof(v43));
    v43[0] = 96;
    v31 = SeAccessCheckEx(a4, a5, v42, v37, v43, a11);
    v22 = *a14;
    if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v22 )
      NtfsStatusTraceAndDebugInternal(0LL, v22, 2032077LL);
    if ( a15 )
    {
      v23 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v23[8] )
        {
          v24 = (void (*)(void))v23[9];
          if ( v24 )
          {
            if ( v23[10] )
            {
              v24();
              v23[8] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 64LL) = v33;
      }
      else
      {
        if ( v23[7] )
        {
          v25 = (void (*)(void))v23[9];
          if ( v25 )
          {
            if ( v23[10] )
            {
              v25();
              v23[7] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 56LL) = v33;
      }
      v30 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 88);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 88) + 272LL));
    }
  }
  else
  {
    v31 = SeAccessCheckWithHint(v17, v20, a4, a5, a7, a8, a9, a10, a11, a12, a14);
    v21 = *a14;
    if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v21 )
      NtfsStatusTraceAndDebugInternal(0LL, v21, 2032148LL);
  }
  if ( v30 )
  {
    v26 = (struct _FAST_MUTEX *)(*(_QWORD *)(a3 + 88) + 728LL);
    KeAcquireGuardedMutex(v26);
    v27 = P;
    if ( (*(_DWORD *)P)-- == 1 )
      ExFreePoolWithTag(v27, 0);
    KeReleaseGuardedMutex(v26);
  }
  return v31;
}
