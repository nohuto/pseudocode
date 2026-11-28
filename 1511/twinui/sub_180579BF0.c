/*
 * XREFs of sub_180579BF0 @ 0x180579BF0
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 */

bool __fastcall sub_180579BF0(int a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  bool v3; // bl
  __int128 v5; // [rsp+30h] [rbp-40h] BYREF
  int v6; // [rsp+40h] [rbp-30h]
  LARGE_INTEGER v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp-10h]
  __int64 v10; // [rsp+90h] [rbp+20h] BYREF

  v3 = 1;
  if ( a1 == 3 )
  {
    sub_1800F83FC(&v10, 0LL);
    if ( (int)sub_1800F8448((__int64)&v10, a2, 8u, (__int64)&xmmword_18061F088, 1u) >= 0 )
    {
      v7.QuadPart = 0LL;
      v5 = xmmword_18061F088;
      v8 = 0LL;
      v9 = 0LL;
      v6 = 100;
      sub_1800C57DC((__int64)&v7);
      v8 = -1LL;
      v9 = -1LL;
      if ( (int)sub_1800F8508(&v10, &v5, &v7) >= 0 )
        v3 = sub_180203DE4((const WCHAR **)&v7, (const WCHAR *)L"ControlPanel.settingcontent-ms", -1) != 2;
      sub_1800C57DC((__int64)&v7);
    }
    sub_1800F83B0(&v10);
  }
  return v3;
}
