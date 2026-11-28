/*
 * XREFs of sub_1805448BC @ 0x1805448BC
 * Callers:
 *     sub_180542C70 @ 0x180542C70 (sub_180542C70.c)
 *     sub_1805447A0 @ 0x1805447A0 (sub_1805447A0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18053E338 @ 0x18053E338 (sub_18053E338.c)
 *     sub_180545964 @ 0x180545964 (sub_180545964.c)
 */

__int64 __fastcall sub_1805448BC(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h]

  lParam = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)sub_1800B3BC0(a2, 0LL, 0LL) < 0 )
  {
    v5 = sub_1800C58B0((__int64)&lParam, a2, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    sub_1800C57DC((__int64)&lParam);
    v8 = -1LL;
    v9 = -1LL;
    v5 = ((__int64 (__fastcall *)(__int64, __int64, LPARAM *, __int64 *))sub_180545964)(v4, a2, &lParam, &v10);
    sub_1800C57DC((__int64)&v10);
  }
  if ( v5 < 0 )
    goto LABEL_14;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v5 = sub_18053E338(*(_QWORD *)(a1 + 16), (const unsigned __int16 *)lParam);
    goto LABEL_11;
  }
  if ( PostMessageW(*(HWND *)a1, 0x408u, 0LL, lParam) )
  {
    v5 = 0;
LABEL_10:
    lParam = 0LL;
    v9 = 0LL;
    v8 = 0LL;
LABEL_11:
    if ( v5 >= 0 )
      goto LABEL_14;
    goto LABEL_12;
  }
  v5 = sub_1800B1F90();
  if ( v5 >= 0 )
    goto LABEL_10;
LABEL_12:
  if ( *(_BYTE *)(a1 + 8) )
    PostMessageW(*(HWND *)a1, 0x408u, 0LL, 0LL);
LABEL_14:
  sub_1800C57DC((__int64)&lParam);
  return (unsigned int)v5;
}
