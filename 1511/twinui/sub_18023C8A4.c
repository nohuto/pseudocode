/*
 * XREFs of sub_18023C8A4 @ 0x18023C8A4
 * Callers:
 *     sub_180244660 @ 0x180244660 (sub_180244660.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180245790 @ 0x180245790 (sub_180245790.c)
 *     sub_180247154 @ 0x180247154 (sub_180247154.c)
 *     sub_1802533C4 @ 0x1802533C4 (sub_1802533C4.c)
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 */

void __fastcall sub_18023C8A4(_QWORD *a1)
{
  IStream *v2; // rcx
  int v3; // eax
  const WCHAR *v4; // rdi
  const WCHAR *v5; // r9
  const WCHAR *v6; // r8
  unsigned int v7; // eax
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A190);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( a1[10] )
  {
    sub_1800C57DC((__int64)&v8);
    v2 = (IStream *)a1[10];
    v9 = -1LL;
    v10 = -1LL;
    v3 = sub_1802533C4(v2);
  }
  else
  {
    v3 = 0;
  }
  if ( v3 >= 0 && (unsigned __int8)sub_180245790(*a1, a1[1]) )
  {
    v4 = &pszDefault;
    v5 = &pszDefault;
    if ( a1[11] )
      v5 = (const WCHAR *)a1[11];
    v6 = &pszDefault;
    if ( v8 )
      v6 = (const WCHAR *)v8;
    v7 = sub_1802580E8(*(PVOID *)(*a1 + 448LL), a1[6], (__int64)v6, (__int64)v5, 1, 0LL);
    if ( (qword_18075F640 & 0x10000) != 0 )
    {
      if ( v8 )
        v4 = (const WCHAR *)v8;
      sub_180247154(*((unsigned int *)a1 + 30), &unk_180659590, v7, a1[1], *((_DWORD *)a1 + 30), a1[6], v4);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659780);
  sub_1800C57DC((__int64)&v8);
}
