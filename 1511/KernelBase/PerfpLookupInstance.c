/*
 * XREFs of PerfpLookupInstance @ 0x1800BEC78
 * Callers:
 *     PerfpValidateCounter @ 0x180074D74 (PerfpValidateCounter.c)
 *     PerfpFindQueryItemInstance @ 0x180075558 (PerfpFindQueryItemInstance.c)
 *     PerfQueryInstance @ 0x1800BE800 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall PerfpLookupInstance(PRTL_SRWLOCK SRWLock, __int64 a2, int a3, char a4)
{
  PVOID v5; // rax
  PVOID v6; // rdi
  char *Buffer; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+28h] [rbp-80h] BYREF
  int v10; // [rsp+48h] [rbp-60h]
  __int64 v11; // [rsp+50h] [rbp-58h]
  int v12; // [rsp+74h] [rbp-34h]

  v11 = a2;
  v12 = a3;
  v10 ^= ((unsigned __int8)v10 ^ (unsigned __int8)(2 * a4)) & 2;
  Buffer = &v9;
  RtlAcquireSRWLockShared(SRWLock);
  v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&SRWLock[3], &Buffer);
  v6 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v5 + 48LL));
    RtlReleaseSRWLockShared(SRWLock);
    return *(_QWORD *)v6;
  }
  else
  {
    RtlReleaseSRWLockShared(SRWLock);
    return 0LL;
  }
}
