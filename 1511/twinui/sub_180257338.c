/*
 * XREFs of sub_180257338 @ 0x180257338
 * Callers:
 *     sub_180253BEC @ 0x180253BEC (sub_180253BEC.c)
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_180255B18 @ 0x180255B18 (sub_180255B18.c)
 *     sub_180255CF0 @ 0x180255CF0 (sub_180255CF0.c)
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 *     sub_1802568B0 @ 0x1802568B0 (sub_1802568B0.c)
 *     sub_1802569A0 @ 0x1802569A0 (sub_1802569A0.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 *     sub_1802572E4 @ 0x1802572E4 (sub_1802572E4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256CA0 @ 0x180256CA0 (sub_180256CA0.c)
 */

__int64 __fastcall sub_180257338(__int64 a1, const wchar_t *a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  const WCHAR *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  const WCHAR *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  sub_1800C57DC((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v7 = sub_180256CA0(v6, a2, &v12, &v9);
  if ( v7 >= 0 )
  {
    v7 = sub_1802567E4(a1, (const WCHAR *)L"AppNS", v12, a3);
    if ( v7 >= 0 )
      v7 = sub_1802567E4(a1, word_1806AE238, v9, a3);
  }
  sub_1800C57DC((__int64)&v9);
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)v7;
}
