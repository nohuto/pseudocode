/*
 * XREFs of EQoSDispatchIoctl @ 0x1C01513BC
 * Callers:
 *     EQoSDispatchControl @ 0x1C01F1FC0 (EQoSDispatchControl.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     UQoSCreatePolicyInternal @ 0x1C00BDCBC (UQoSCreatePolicyInternal.c)
 *     EQoSLookupPolicyOwner @ 0x1C00C1E14 (EQoSLookupPolicyOwner.c)
 *     RtlStringCbLengthW @ 0x1C01516B8 (RtlStringCbLengthW.c)
 *     EQoSDeletePolicyOwner @ 0x1C0152054 (EQoSDeletePolicyOwner.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C015489C (UQoSDeletePolicyByNameInternal.c)
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C01549A8 (UQoSEnumerateAllPoliciesInternal.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0154C68 (UQoSQueryPolicyByNameInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C0154EBC (UQoSUpdatePolicyInternal.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C01F2140 (EQoSProcessPolicyChangeNotification.c)
 */

__int64 __fastcall EQoSDispatchIoctl(int a1, int *a2, unsigned int a3, _DWORD *a4, unsigned int a5, _QWORD *a6)
{
  NTSTATUS v8; // ebx
  int v9; // r12d
  WCHAR *v10; // r15
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rsi
  bool v13; // zf
  int v14; // edx
  int v15; // eax
  size_t pcbLength; // [rsp+38h] [rbp-49h] BYREF
  size_t v19; // [rsp+40h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-39h] BYREF
  UNICODE_STRING v21; // [rsp+58h] [rbp-29h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING v23; // [rsp+78h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+7h] BYREF

  switch ( a1 )
  {
    case -1065369600:
      if ( a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)EQoSProcessPolicyChangeNotification(a2, a3);
    case -1065365600:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSCreatePolicyInternal(qword_1C01D0D78, 0LL, 1, (int)a2, a3, 0LL);
    case -1065365596:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSUpdatePolicyInternal(qword_1C01D0D78, 0LL, a2, a3);
    case -1065365592:
      if ( a3 < 2 || a5 )
        return (unsigned int)-1073741811;
      v8 = RtlStringCbLengthW((STRSAFE_PCNZWCH)a2, a3, &v19);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( v19 >= 0xFFFF )
        return (unsigned int)-1073741811;
      v21.Buffer = (PWCH)a2;
      v21.Length = v19;
      v21.MaximumLength = v19;
      v23.Buffer = (PWCH)a2;
      v23.Length = 0;
      v23.MaximumLength = v19;
      v8 = RtlDowncaseUnicodeString(&v23, &v21, 0);
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)UQoSDeletePolicyByNameInternal(qword_1C01D0D78, &v21);
    case -1065365588:
      if ( a3 >= 4 && a5 >= 0x58 )
      {
        v14 = 2 * (*a2 & 1);
        *a4 = a5 - 8;
        a4[1] = 0;
        v15 = UQoSEnumerateAllPoliciesInternal(0, v14, (int)a4 + 8, (_DWORD)a4, (__int64)(a4 + 1));
        v8 = v15;
        if ( v15 >= 0 )
          goto LABEL_18;
        v13 = v15 == -1073741789;
        goto LABEL_24;
      }
      return (unsigned int)-1073741811;
  }
  if ( a1 != -1065365584 )
    return (unsigned int)-1073741808;
  if ( a3 < 0x18 || a5 < 0x58 )
    return (unsigned int)-1073741811;
  v9 = *a2;
  v10 = (WCHAR *)(a2 + 5);
  v8 = RtlStringCbLengthW((STRSAFE_PCNZWCH)a2 + 10, a3 - 20, &pcbLength);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( pcbLength >= 0xFFFF )
    return (unsigned int)-1073741811;
  SourceString.Buffer = v10;
  SourceString.Length = pcbLength;
  SourceString.MaximumLength = pcbLength;
  DestinationString.Buffer = v10;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = pcbLength;
  v8 = RtlDowncaseUnicodeString(&DestinationString, &SourceString, 0);
  if ( v8 < 0 )
    return (unsigned int)v8;
  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  v12 = (volatile signed __int32 *)EQoSLookupPolicyOwner(a2 + 1, v11);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v12 )
    return (unsigned int)-1073741275;
  *a4 = a5 - 8;
  v8 = UQoSQueryPolicyByNameInternal(
         (_DWORD)v12,
         (unsigned int)&DestinationString,
         2 * (v9 & 1u),
         (int)a4 + 8,
         (__int64)a4);
  if ( _InterlockedExchangeAdd(v12 + 4, 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((PVOID)v12);
  if ( v8 >= 0 )
  {
LABEL_18:
    *a6 = (unsigned int)(*a4 + 8);
    return (unsigned int)v8;
  }
  v13 = v8 == -1073741789;
LABEL_24:
  if ( v13 )
  {
    v8 = -2147483643;
    *a6 = 4LL;
  }
  return (unsigned int)v8;
}
