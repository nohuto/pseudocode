/*
 * XREFs of sub_180597F0C @ 0x180597F0C
 * Callers:
 *     sub_1804BA330 @ 0x1804BA330 (sub_1804BA330.c)
 *     sub_180599438 @ 0x180599438 (sub_180599438.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 */

__int64 __fastcall sub_180597F0C(_QWORD *a1)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-20h]
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp-8h]
  __int64 v12; // [rsp+80h] [rbp+20h] BYREF
  const WCHAR *v13; // [rsp+88h] [rbp+28h] BYREF

  *a1 = 0LL;
  lParam = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&lParam);
  lParam = 0LL;
  v10 = -1LL;
  v11 = -1LL;
  EnumWindows((WNDENUMPROC)sub_180597470, (LPARAM)&lParam);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( lParam && *(_WORD *)lParam )
  {
    v3 = sub_1801EF84C((__int64)&v6, (HMODULE)&_ImageBase, 7124LL);
  }
  else
  {
    v4 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, 0x1BD5u, v2, &v13, &v12) )
      goto LABEL_7;
    v3 = sub_1800C58B0((__int64)&v6, (__int64)v13, (unsigned __int16)v12);
  }
  v4 = v3;
LABEL_7:
  if ( v4 >= 0 )
  {
    *a1 = v6;
    v6 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
  }
  sub_1800C57DC((__int64)&v6);
  sub_1800C57DC((__int64)&lParam);
  return (unsigned int)v4;
}
