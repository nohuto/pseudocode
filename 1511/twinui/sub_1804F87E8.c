/*
 * XREFs of sub_1804F87E8 @ 0x1804F87E8
 * Callers:
 *     sub_1804F3EF4 @ 0x1804F3EF4 (sub_1804F3EF4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F85DC @ 0x1804F85DC (sub_1804F85DC.c)
 */

__int64 __fastcall sub_1804F87E8(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 296), &SRWLock);
  v2 = (__int64 *)(a1 + 232);
  v3 = *(_QWORD *)(a1 + 232);
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 240);
    if ( v4 )
    {
      v5 = sub_1804F85DC(a1, v3, v4);
      if ( v5 < 0 )
        sub_180145174((int)retaddr, 520, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
      sub_180008184((__int64 *)(a1 + 240));
    }
    v6 = *(_QWORD *)(a1 + 248);
    if ( v6 )
    {
      v7 = sub_1804F85DC(a1, *v2, v6);
      if ( v7 < 0 )
        sub_180145174((int)retaddr, 525, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
      sub_180008184((__int64 *)(a1 + 248));
    }
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v2 + 328LL))(*v2);
    if ( v8 < 0 )
      sub_180145174((int)retaddr, 528, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    sub_180008184(v2);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
