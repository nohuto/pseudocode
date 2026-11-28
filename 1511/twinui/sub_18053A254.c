/*
 * XREFs of sub_18053A254 @ 0x18053A254
 * Callers:
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18053A254(__int64 a1, _DWORD *a2)
{
  DirectUI::Element *v3; // rcx
  const struct tagSIZE *Extent; // rdi
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  HWND v9; // rcx
  int v10; // r9d
  struct DirectUI::Value *v11; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 348) = *a2;
  *(_DWORD *)(a1 + 352) = a2[1];
  *(_DWORD *)(a1 + 356) = a2[2];
  *(_DWORD *)(a1 + 360) = a2[3];
  v3 = *(DirectUI::Element **)(a1 + 48);
  if ( v3 )
  {
    v11 = 0LL;
    Extent = DirectUI::Element::GetExtent(v3, &v11);
    SHCORE_222(0LL);
    *(_DWORD *)(a1 + 340) = v5;
    SHCORE_222(0LL);
    v7 = *(_DWORD *)(a1 + 372) == 0;
    *(_DWORD *)(a1 + 344) = v6;
    if ( v7 )
      v8 = *(_DWORD *)(a1 + 348) + *(_DWORD *)(a1 + 340);
    else
      v8 = *(_DWORD *)(a1 + 356) - *(_DWORD *)(a1 + 340) - Extent->cx;
    v9 = *(HWND *)(a1 + 56);
    v10 = v6 + *(_DWORD *)(a1 + 352);
    *(_DWORD *)(a1 + 344) = v10;
    *(_DWORD *)(a1 + 340) = v8;
    SetWindowPos(v9, 0LL, v8, v10, 0, 0, 0x15u);
    sub_18021A9A4(&v11);
  }
}
