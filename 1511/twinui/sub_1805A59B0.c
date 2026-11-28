/*
 * XREFs of sub_1805A59B0 @ 0x1805A59B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A5B28 @ 0x1805A5B28 (sub_1805A5B28.c)
 *     sub_1805A5BF8 @ 0x1805A5BF8 (sub_1805A5BF8.c)
 */

__int64 __fastcall sub_1805A59B0(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rcx
  struct DirectUI::Element *v5; // rdx
  DirectUI::Element *v6; // rcx
  int v7; // r8d
  int v8; // r9d
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  int v11; // [rsp+60h] [rbp+30h] BYREF
  int v12; // [rsp+64h] [rbp+34h]
  struct tagPOINT v13; // [rsp+68h] [rbp+38h] BYREF

  if ( *(_BYTE *)(a1 + 33) && (int)sub_180548564(*(_QWORD *)a2, &v10) >= 0 )
  {
    v4 = *(DirectUI::Element **)a2;
    v11 = 0;
    v12 = 0;
    sub_1805486FC(v4, (_DWORD *)(a2 + 32), (__int64)&v11);
    if ( !*(_BYTE *)(a1 + 34)
      && (*(_BYTE *)(a1 + 35)
       || (int)abs32(v11 - *(_DWORD *)(a1 + 80)) > dword_180761B08
       || (int)abs32(v12 - *(_DWORD *)(a1 + 84)) > dword_180761B08) )
    {
      v5 = *(struct DirectUI::Element **)a2;
      v6 = *(DirectUI::Element **)(a1 + 40);
      v13.x = 0;
      v13.y = 0;
      DirectUI::Element::MapElementPoint(v6, v5, (const struct tagPOINT *)(a2 + 32), &v13);
      *(_BYTE *)(a1 + 34) = 1;
      sub_1805A5B28(a1, 12, v7, v8, (__int64)&v10);
    }
    sub_1805A5BF8(a1);
  }
  return 0LL;
}
