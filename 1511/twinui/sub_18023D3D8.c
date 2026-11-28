/*
 * XREFs of sub_18023D3D8 @ 0x18023D3D8
 * Callers:
 *     sub_1802446F0 @ 0x1802446F0 (sub_1802446F0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180245790 @ 0x180245790 (sub_180245790.c)
 *     sub_180247154 @ 0x180247154 (sub_180247154.c)
 *     sub_1802533C4 @ 0x1802533C4 (sub_1802533C4.c)
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 */

void __fastcall sub_18023D3D8(_QWORD *a1)
{
  IStream *v2; // rcx
  const WCHAR *v3; // rdi
  const WCHAR *v4; // r9
  const WCHAR *v5; // r8
  __int64 v6; // r8
  const WCHAR *v7; // rdx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B620);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&v8);
  v2 = (IStream *)a1[10];
  v9 = -1LL;
  v10 = -1LL;
  if ( (int)sub_1802533C4(v2) >= 0 && (unsigned __int8)sub_180245790(*a1, a1[1]) )
  {
    v3 = &pszDefault;
    v4 = &pszDefault;
    if ( a1[11] )
      v4 = (const WCHAR *)a1[11];
    v5 = &pszDefault;
    if ( v8 )
      v5 = (const WCHAR *)v8;
    v6 = (unsigned int)sub_1802580E8(*(PVOID *)(*a1 + 448LL), a1[6], (__int64)v5, (__int64)v4, 2, a1[16]);
    if ( (qword_18075F640 & 0x10000) != 0 )
    {
      v7 = &pszDefault;
      if ( v8 )
        v7 = (const WCHAR *)v8;
      if ( a1[1] )
        v3 = (const WCHAR *)a1[1];
      sub_180247154(a1[6], &unk_18065B370, v6, v3, *((_DWORD *)a1 + 30), a1[6], v7);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AE30);
  sub_1800C57DC((__int64)&v8);
}
