/*
 * XREFs of sub_18038662C @ 0x18038662C
 * Callers:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 * Callees:
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_18038483C @ 0x18038483C (sub_18038483C.c)
 *     sub_180384884 @ 0x180384884 (sub_180384884.c)
 */

__int64 __fastcall sub_18038662C(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // r8
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-10h]
  ULONG v9; // [rsp+50h] [rbp+10h] BYREF

  v8 = 100;
  v7 = xmmword_1805F5E20;
  sub_180384884(a2, &v7, a3, (ULONGLONG *)(a1 + 328));
  v8 = 15;
  v7 = xmmword_1805F5DA8;
  sub_1800C57DC(a1 + 240);
  *(_QWORD *)(a1 + 248) = -1LL;
  *(_QWORD *)(a1 + 256) = -1LL;
  sub_18038483C(a2, (__int64)&v7, v5, (LPWSTR *)(a1 + 240));
  v8 = 14;
  v7 = xmmword_18063B090;
  sub_1800F8744(a2, &v7, 0xA1u, &v9);
  *(_DWORD *)(a1 + 136) = v9;
  *(_DWORD *)(a1 + 136) &= 0xFFFF1FFD;
  if ( *(_DWORD *)(a1 + 340) == 3 )
  {
    v8 = 4;
    v7 = xmmword_18063B040;
    if ( sub_180252478(a2, &v7) )
    {
      v8 = 4;
      v7 = xmmword_18063B040;
      sub_18004DC38(a2, &v7, (ULONG *)(a1 + 108));
    }
    v8 = 5;
    v7 = xmmword_18063C908;
    if ( sub_180252478(a2, &v7) )
    {
      v8 = 5;
      v7 = xmmword_18063C908;
      sub_18004DC38(a2, &v7, (ULONG *)(a1 + 104));
    }
  }
  return 0LL;
}
