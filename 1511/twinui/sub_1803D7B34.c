/*
 * XREFs of sub_1803D7B34 @ 0x1803D7B34
 * Callers:
 *     sub_1803D2FF0 @ 0x1803D2FF0 (sub_1803D2FF0.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D5EEC @ 0x1803D5EEC (sub_1803D5EEC.c)
 *     sub_1803D794C @ 0x1803D794C (sub_1803D794C.c)
 *     sub_1803DB59C @ 0x1803DB59C (sub_1803DB59C.c)
 *     sub_1803DE544 @ 0x1803DE544 (sub_1803DE544.c)
 *     sub_1803DE574 @ 0x1803DE574 (sub_1803DE574.c)
 */

__int64 __fastcall sub_1803D7B34(_BYTE *a1, RTL_SRWLOCK *a2, __int64 *a3)
{
  char v4; // si
  __int64 *v7; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = 0;
  do
  {
    sub_1800E1820(a2, &SRWLock);
    if ( *a3 )
    {
      v7 = sub_1803D794C(a3, v10);
      sub_1803D5EEC(&v11, v7);
      sub_1803DB59C(v10);
      sub_1803DE574(&SRWLock, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      sub_1803DE544(&v11, 0LL);
    }
    else
    {
      *a1 = 0;
      v4 = 1;
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  while ( !v4 );
  return sub_1803DB59C(&v11);
}
