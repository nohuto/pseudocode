/*
 * XREFs of TxfAccessCheck @ 0x1C00DE330
 * Callers:
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00EFC80 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F4324 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsWriteCheck @ 0x1C0102010 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001FAF8 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0027FA4 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        NTSTATUS *a14,
        __int64 a15)
{
  __int64 v15; // r15
  __int64 v17; // r14
  _DWORD *v18; // rsi
  struct _FAST_MUTEX *v19; // rdi
  __int64 v20; // rdx
  NTSTATUS v21; // edx
  __int64 v22; // rdx
  NTSTATUS v23; // edx
  _QWORD *v24; // rsi
  void (*v25)(void); // rax
  void (*v26)(void); // rax
  struct _FAST_MUTEX *v27; // rbx
  PVOID v28; // rcx
  char v31; // [rsp+60h] [rbp-108h]
  unsigned __int8 v32; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  __int64 v34; // [rsp+70h] [rbp-F8h] BYREF
  _DWORD v35[2]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-E8h]
  _QWORD v37[5]; // [rsp+88h] [rbp-E0h] BYREF
  _QWORD v38[8]; // [rsp+B0h] [rbp-B8h] BYREF
  _DWORD v39[24]; // [rsp+F0h] [rbp-78h] BYREF

  v15 = a4;
  v17 = 0LL;
  v34 = 0LL;
  v18 = 0LL;
  P = 0LL;
  v31 = 1;
  if ( *(_QWORD *)(a3 + 296) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v34, (__int64 *)&P);
    v17 = v34;
    v18 = P;
  }
  if ( !v17 )
  {
    v17 = *(_QWORD *)(a3 + 192) + 28LL;
    v34 = v17;
  }
  if ( !v18 )
  {
    P = *(PVOID *)(a3 + 192);
    v18 = P;
    v19 = *(struct _FAST_MUTEX **)(a3 + 88);
    KeAcquireGuardedMutex(v19 + 12);
    ++*v18;
    KeReleaseGuardedMutex(v19 + 12);
  }
  v20 = (unsigned int)v18[1];
  if ( a13 )
  {
    v35[0] = 16;
    v36 = v17;
    v35[1] = v20;
    memset(v38, 0, 0x38uLL);
    LODWORD(v38[0]) = 56;
    v38[2] = __PAIR64__(a8, a7);
    v38[4] = a10;
    v38[1] = v35;
    v37[0] = 0x100000028LL;
    v37[1] = a12;
    v37[2] = a14;
    v37[3] = a13;
    v37[4] = a9;
    memset(v39, 0, sizeof(v39));
    v39[0] = 96;
    LOBYTE(v22) = 1;
    v32 = SeAccessCheckEx(v15, v22, v38, v37, v39, a11);
    v23 = *a14;
    if ( (_BYTE)NtfsStatusDebugFlags && v23 )
      NtfsStatusTraceAndDebugInternal(0LL, v23, 2032078);
    if ( a15 )
    {
      v24 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v24[8] )
        {
          v25 = (void (*)(void))v24[9];
          if ( v25 )
          {
            if ( v24[10] )
            {
              v25();
              v24[8] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 64LL) = v34;
      }
      else
      {
        if ( v24[7] )
        {
          v26 = (void (*)(void))v24[9];
          if ( v26 )
          {
            if ( v24[10] )
            {
              v26();
              v24[7] = 0LL;
            }
          }
        }
        *(_QWORD *)(*(_QWORD *)(a15 + 72) + 56LL) = v34;
      }
      v31 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 88);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 88) + 264LL));
    }
  }
  else
  {
    LOBYTE(a4) = 1;
    v32 = SeAccessCheckWithHint(v17, v20, v15, a4, a7, a8, a9, a10, a11, a12, a14);
    v21 = *a14;
    if ( (_BYTE)NtfsStatusDebugFlags && v21 )
      NtfsStatusTraceAndDebugInternal(0LL, v21, 2032149);
  }
  if ( v31 )
  {
    v27 = (struct _FAST_MUTEX *)(*(_QWORD *)(a3 + 88) + 672LL);
    KeAcquireGuardedMutex(v27);
    v28 = P;
    if ( (*(_DWORD *)P)-- == 1 )
      ExFreePoolWithTag(v28, 0);
    KeReleaseGuardedMutex(v27);
  }
  return v32;
}
