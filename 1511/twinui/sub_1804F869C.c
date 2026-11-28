/*
 * XREFs of sub_1804F869C @ 0x1804F869C
 * Callers:
 *     sub_1804F78F0 @ 0x1804F78F0 (sub_1804F78F0.c)
 *     sub_1804F8058 @ 0x1804F8058 (sub_1804F8058.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F869C(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 38, &SRWLock);
  Ptr = a1[27].Ptr;
  if ( Ptr )
  {
    if ( a1[24].Ptr )
    {
      v3 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)Ptr + 96LL))(a1[27].Ptr, a1[24].Ptr);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 447;
LABEL_13:
        sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v3);
        goto LABEL_16;
      }
      a1[24].Ptr = 0LL;
    }
    if ( a1[25].Ptr )
    {
      v3 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)a1[27].Ptr + 80LL))(a1[27].Ptr, a1[25].Ptr);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 452;
        goto LABEL_13;
      }
      a1[25].Ptr = 0LL;
    }
    if ( a1[26].Ptr )
    {
      v3 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)a1[27].Ptr + 112LL))(a1[27].Ptr, a1[26].Ptr);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 457;
        goto LABEL_13;
      }
      a1[26].Ptr = 0LL;
    }
  }
  a1[24].Ptr = 0LL;
  a1[25].Ptr = 0LL;
  a1[26].Ptr = 0LL;
  v4 = 0;
LABEL_16:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
