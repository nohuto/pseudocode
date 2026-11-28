/*
 * XREFs of sub_180519C74 @ 0x180519C74
 * Callers:
 *     sub_180519610 @ 0x180519610 (sub_180519610.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051A034 @ 0x18051A034 (sub_18051A034.c)
 *     sub_18051A220 @ 0x18051A220 (sub_18051A220.c)
 *     sub_18051A3C0 @ 0x18051A3C0 (sub_18051A3C0.c)
 *     sub_18051A498 @ 0x18051A498 (sub_18051A498.c)
 */

__int64 __fastcall sub_180519C74(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // r9d
  int v14; // ecx
  int v15; // r9d
  int v16; // ecx
  int v17; // r9d
  int v18; // ecx
  int v19; // r9d
  int v20; // ecx
  int v21; // ecx
  __int64 v23[2]; // [rsp+30h] [rbp-69h] BYREF
  wchar_t Buffer[64]; // [rsp+40h] [rbp-59h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v23[0] = 0LL;
  sub_180008184(v23);
  v7 = sub_18051A034(v6, v5, v23);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 253;
LABEL_25:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v7);
    goto LABEL_26;
  }
  v7 = sub_18051A498(
         v8,
         v23[0],
         L"/toast/visual/binding/text[number(@id)='1']",
         (unsigned int)(*(_DWORD *)(a1 + 48) != 0) + 12303);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 257;
    goto LABEL_25;
  }
  v7 = sub_18051A498(
         v11,
         v23[0],
         L"/toast/visual/binding/text[number(@id)='2']",
         *(_DWORD *)(a1 + 48) != 0 ? 12305 : 12312);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 259;
    goto LABEL_25;
  }
  v7 = sub_18051A3C0(v12, v23[0], (unsigned int)L"/toast/actions/input/selection[@id='alwaysPrompt']", v13, 12306);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 266;
    goto LABEL_25;
  }
  v7 = sub_18051A3C0(v14, v23[0], (unsigned int)L"/toast/actions/input/selection[@id='neverPrompt']", v15, 12307);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 271;
    goto LABEL_25;
  }
  v7 = sub_18051A3C0(v16, v23[0], (unsigned int)L"/toast/actions/action[@arguments='yes']", v17, 12308);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 276;
    goto LABEL_25;
  }
  v7 = sub_18051A3C0(v18, v23[0], (unsigned int)L"/toast/actions/action[@arguments='no']", v19, 12309);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 281;
    goto LABEL_25;
  }
  v7 = sub_18005C208(Buffer, 64LL, L"%u %u %u");
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 285;
    goto LABEL_25;
  }
  v7 = sub_18051A220(
         v20,
         v23[0],
         (unsigned int)L"/toast/actions/action[@arguments='yes']",
         (unsigned int)L"arguments",
         (__int64)Buffer);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 286;
    goto LABEL_25;
  }
  v7 = sub_18005C208(Buffer, 64LL, L"%u %u %u");
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 287;
    goto LABEL_25;
  }
  v7 = sub_18051A220(
         v21,
         v23[0],
         (unsigned int)L"/toast/actions/action[@arguments='no']",
         (unsigned int)L"arguments",
         (__int64)Buffer);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 288;
    goto LABEL_25;
  }
  v7 = (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD *))v23[0])(v23[0], &qword_1806200A0, a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 291;
    goto LABEL_25;
  }
LABEL_26:
  sub_180008184(v23);
  return v9;
}
