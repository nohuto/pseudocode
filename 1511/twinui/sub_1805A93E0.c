/*
 * XREFs of sub_1805A93E0 @ 0x1805A93E0
 * Callers:
 *     sub_1805A31F0 @ 0x1805A31F0 (sub_1805A31F0.c)
 * Callees:
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 *     sub_1805A9B60 @ 0x1805A9B60 (sub_1805A9B60.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 */

__int64 __fastcall sub_1805A93E0(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rsi
  __int64 v5; // rcx
  int v6; // eax
  DirectUI::Element *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  DirectUI::Element *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+50h] [rbp-18h]
  char v14; // [rsp+54h] [rbp-14h]
  char v15; // [rsp+70h] [rbp+8h] BYREF

  v2 = (unsigned int *)(a2 + 40);
  if ( (int)sub_1805AD1D8(a1 + 40, a2 + 40) < 0 )
  {
    if ( *(_BYTE *)(a1 + 211) )
    {
      v12 = 0LL;
      *(_BYTE *)(a1 + 211) = 0;
      *(_BYTE *)(a1 + 208) = 1;
      v5 = *(_QWORD *)DirectUI::TouchScrollViewer::SetContactNeeded(&v15);
      v6 = *v2;
      v12 = v5;
      v11 = *(DirectUI::Element **)(a1 + 168);
      v13 = v6;
      v14 = 0;
      DirectUI::Element::FireEvent(v11, (struct DirectUI::Event *)&v11, 1, 0);
      if ( !*(_DWORD *)(a1 + 40) )
      {
        v7 = *(DirectUI::Element **)a2;
        qword_180762938 = a1;
        sub_1805486FC(v7, (_DWORD *)(a2 + 32), a1 + 124);
        sub_1805A9B60(a1, *v2, 0LL);
        sub_1805A9814(a1, 16, v8, v9, (__int64)&v15);
      }
    }
  }
  return 0LL;
}
