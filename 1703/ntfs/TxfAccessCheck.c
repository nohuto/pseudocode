/*
 * XREFs of TxfAccessCheck @ 0x1C00F23D0
 * Callers:
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECE20 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsWriteCheck @ 0x1C0142EA0 (NtfsWriteCheck.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001373C (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x1C0029258 (TxfLookupAclForTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        unsigned __int32 *a14,
        __int64 a15)
{
  __int64 v15; // r15
  __int64 v17; // r14
  _DWORD *v18; // rsi
  struct _FAST_MUTEX *v19; // rdi
  __int64 v20; // rdx
  unsigned __int32 v21; // edx
  __int64 v22; // rdx
  unsigned __int32 v23; // edx
  _QWORD *v24; // rsi
  void (*v25)(void); // rax
  void (*v26)(void); // rax
  struct _FAST_MUTEX *v27; // rbx
  void *v28; // rcx
  char v31; // [rsp+60h] [rbp-108h]
  unsigned __int8 v32; // [rsp+61h] [rbp-107h]
  _DWORD *v33; // [rsp+68h] [rbp-100h] BYREF
  __int64 v34; // [rsp+70h] [rbp-F8h] BYREF
  _DWORD v35[2]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-E8h]
  _DWORD v37[2]; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+90h] [rbp-D8h]
  unsigned __int32 *v39; // [rsp+98h] [rbp-D0h]
  __int64 v40; // [rsp+A0h] [rbp-C8h]
  __int64 v41; // [rsp+A8h] [rbp-C0h]
  _QWORD v42[8]; // [rsp+B0h] [rbp-B8h] BYREF
  _DWORD v43[24]; // [rsp+F0h] [rbp-78h] BYREF

  v15 = a4;
  v17 = 0LL;
  v34 = 0LL;
  v18 = 0LL;
  v33 = 0LL;
  v31 = 1;
  if ( a3[38] )
  {
    TxfLookupAclForTransaction(a1, a2, (__int64)a3, &v34, (__int64 *)&v33);
    v17 = v34;
    v18 = v33;
  }
  if ( !v17 )
  {
    v17 = a3[24] + 28LL;
    v34 = v17;
  }
  if ( !v18 )
  {
    v33 = (_DWORD *)a3[24];
    v18 = v33;
    v19 = (struct _FAST_MUTEX *)a3[11];
    KeAcquireGuardedMutex(v19 + 13);
    ++*v18;
    KeReleaseGuardedMutex(v19 + 13);
  }
  v20 = (unsigned int)v18[1];
  if ( a13 )
  {
    v35[0] = 16;
    v36 = v17;
    v35[1] = v20;
    memset(v42, 0, 0x38uLL);
    LODWORD(v42[0]) = 56;
    v42[2] = __PAIR64__(a8, a7);
    v42[4] = a10;
    v42[1] = v35;
    v37[0] = 40;
    v37[1] = 1;
    v38 = a12;
    v39 = a14;
    v40 = a13;
    v41 = a9;
    memset(v43, 0, sizeof(v43));
    v43[0] = 96;
    LOBYTE(v22) = 1;
    v32 = SeAccessCheckEx(v15, v22, v42, v37, v43, a11);
    v23 = *a14;
    if ( NtfsStatusDebugFlags && v23 )
      NtfsStatusTraceAndDebugInternal(0LL, v23, 2032086LL);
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
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = a3[11];
      _InterlockedIncrement((volatile signed __int32 *)(a3[11] + 272LL));
    }
  }
  else
  {
    LOBYTE(a4) = 1;
    v32 = SeAccessCheckWithHint(v17, v20, v15, a4, a7, a8, a9, a10, a11, a12, a14);
    v21 = *a14;
    if ( NtfsStatusDebugFlags && v21 )
      NtfsStatusTraceAndDebugInternal(0LL, v21, 2032157LL);
  }
  if ( v31 )
  {
    v27 = (struct _FAST_MUTEX *)(a3[11] + 728LL);
    KeAcquireGuardedMutex(v27);
    v28 = v33;
    if ( (*v33)-- == 1 )
      ExFreePoolWithTag(v28, 0);
    KeReleaseGuardedMutex(v27);
  }
  return v32;
}
