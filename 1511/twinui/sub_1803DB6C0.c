/*
 * XREFs of sub_1803DB6C0 @ 0x1803DB6C0
 * Callers:
 *     sub_1803DB800 @ 0x1803DB800 (sub_1803DB800.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D40FC @ 0x1803D40FC (sub_1803D40FC.c)
 *     sub_1803D8884 @ 0x1803D8884 (sub_1803D8884.c)
 *     sub_1803D8D20 @ 0x1803D8D20 (sub_1803D8D20.c)
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 */

__int64 __fastcall sub_1803DB6C0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // rcx
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_1803D40FC((__int64)L"Dismissing View", a2 + 4);
  if ( a2[1] )
  {
    v4 = a1 ? a1 + 96 : 0LL;
    v5 = sub_1803DC48C(v4, a2, 3LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 883;
LABEL_7:
      sub_1800E45D0(
        (int)retaddr,
        v7,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5);
      return v6;
    }
  }
  v5 = sub_1803D8D20(a2[8], a2[4]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 886;
    goto LABEL_7;
  }
  v9 = a2[7];
  if ( v9 )
    sub_1803D8884(v9);
  sub_180008184(a2 + 6);
  if ( a2[1] )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336), a2[1]);
    if ( v10 < 0 )
      sub_180145174(
        (int)retaddr,
        896,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v10);
  }
  if ( *a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a2 + 120LL))(*a2, 0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 901;
      goto LABEL_7;
    }
  }
  return 0LL;
}
