/*
 * XREFs of sub_1803A8420 @ 0x1803A8420
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 * Callees:
 *     sub_180051604 @ 0x180051604 (sub_180051604.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_180164B8C @ 0x180164B8C (sub_180164B8C.c)
 *     sub_180552F64 @ 0x180552F64 (sub_180552F64.c)
 */

void __fastcall sub_1803A8420(
        __int64 a1,
        char a2,
        HDC a3,
        struct tagRECT *a4,
        const struct tagRECT *a5,
        struct tagRECT *a6,
        struct tagRECT *a7)
{
  int v7; // eax
  int v12; // eax

  v7 = *(_DWORD *)(a1 + 208);
  if ( !v7
    || (unsigned int)(v7 - 1) <= 2
    && *(_BYTE *)(a1 + 390)
    && DirectUI::Element::GetVisible(*(DirectUI::Element **)(a1 + 464))
    || a2 )
  {
    if ( *(_BYTE *)(a1 + 389) && *(_QWORD *)(a1 + 432) )
    {
      sub_180552F64(a3);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 225) )
        v12 = sub_180164B8C(*(_DWORD *)(a1 + 256), *(_DWORD *)(a1 + 248), (float)HIBYTE(*(_DWORD *)(a1 + 256)) / 255.0);
      else
        v12 = *(_DWORD *)(a1 + 248);
      sub_180051604(a3, &a4->left, v12);
    }
  }
  if ( *(_BYTE *)(a1 + 224) && !*(_DWORD *)(a1 + 208) )
    DirectUI::Element::Paint((DirectUI::Element *)a1, a3, a4, a5, a6, a7);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(a1, &stru_18065B1D0, *(const wchar_t **)(a1 + 416));
}
