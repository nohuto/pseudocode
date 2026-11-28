/*
 * XREFs of sub_1804A6E88 @ 0x1804A6E88
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 *     sub_1804A6908 @ 0x1804A6908 (sub_1804A6908.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A7194 @ 0x1804A7194 (sub_1804A7194.c)
 *     sub_1804A7374 @ 0x1804A7374 (sub_1804A7374.c)
 */

__int64 __fastcall sub_1804A6E88(__int64 a1, unsigned int a2, unsigned int a3, int a4, unsigned int a5, _BYTE *a6)
{
  int v6; // ebp
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  bool v19; // zf
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // eax

  v6 = 0;
  v8 = a3;
  v9 = a2;
  *a6 = 0;
  if ( *(_DWORD *)(a1 + 100) != a2 )
  {
    v11 = *(_QWORD *)(a1 + 184);
    *(_DWORD *)(a1 + 100) = a2;
    *a6 = 1;
    v6 = sub_1804A7374(a1, (int)a1 + 440, v11, (unsigned int)dword_1807593E0, a2);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = sub_1804A7194(
           v12,
           (unsigned int)dword_1807593E0,
           (int)a1 + 296,
           *(_DWORD *)(a1 + 100),
           *(_BYTE *)(a1 + 48),
           *(_BYTE *)(a1 + 49),
           *(_BYTE *)(a1 + 50));
    if ( v6 < 0 )
      return (unsigned int)v6;
    DirectUI::TouchSlider::SetThumbValue(*(DirectUI::TouchSlider **)(a1 + 416), *(_DWORD *)(a1 + 100), 0, 1);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A030, *(_DWORD *)(a1 + 100));
  }
  if ( *(_DWORD *)(a1 + 104) != a4 )
  {
    v13 = *(_QWORD *)(a1 + 192);
    *a6 = 1;
    *(_DWORD *)(a1 + 104) = a4;
    v6 = sub_1804A7374(a1, (int)a1 + 456, v13, (unsigned int)dword_180759980, a4);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = sub_1804A7194(
           v14,
           (unsigned int)dword_180759980,
           (int)a1 + 312,
           *(_DWORD *)(a1 + 104),
           *(_BYTE *)(a1 + 51),
           *(_BYTE *)(a1 + 52),
           *(_BYTE *)(a1 + 53));
    if ( v6 < 0 )
      return (unsigned int)v6;
    DirectUI::TouchSlider::SetThumbValue(*(DirectUI::TouchSlider **)(a1 + 432), *(_DWORD *)(a1 + 104), 0, 1);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065B080, *(_DWORD *)(a1 + 104));
  }
  if ( *(_DWORD *)(a1 + 120) != (_DWORD)v8 )
  {
    v15 = 0LL;
    *a6 = 1;
    *(_DWORD *)(a1 + 120) = v8;
    if ( (_DWORD)v8 != -1 )
    {
      v16 = *(_QWORD *)(a1 + 184);
      if ( (*(_DWORD *)v16 & 0x10000000) != 0 )
        v17 = *(_QWORD *)(v16 + 8);
      else
        v17 = v16 + 8;
      v15 = *(_QWORD *)(*(_QWORD *)(v17 + 8 * v8) + 8LL);
    }
    v18 = *(_QWORD *)(a1 + 448);
    *(_BYTE *)(a1 + 44) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 360LL))(v18, v15, v9);
    v19 = *(_DWORD *)(a1 + 120) == -1;
    *(_BYTE *)(a1 + 44) = 0;
    if ( v19 )
    {
      v20 = 0LL;
      do
      {
        if ( (unsigned int)v20 >= dword_1807593E0[0] )
          break;
        v21 = *(_QWORD *)(a1 + 200);
        v22 = (*(_DWORD *)v21 & 0x10000000) != 0 ? *(_QWORD *)(v21 + 8) : v21 + 8;
        v23 = DirectUI::Element::SetVisible(*(DirectUI::Element **)(*(_QWORD *)(v22 + 8 * v20) + 8LL), 0);
        v20 = (unsigned int)(v20 + 1);
        v6 = v23;
      }
      while ( v23 >= 0 );
    }
  }
  if ( v6 >= 0 && *(_DWORD *)(a1 + 124) != a5 )
  {
    v24 = 0LL;
    *a6 = 1;
    *(_DWORD *)(a1 + 124) = a5;
    if ( a5 != -1 )
    {
      v25 = *(_QWORD *)(a1 + 192);
      if ( (*(_DWORD *)v25 & 0x10000000) != 0 )
        v26 = *(_QWORD *)(v25 + 8);
      else
        v26 = v25 + 8;
      v24 = *(_QWORD *)(*(_QWORD *)(v26 + 8LL * a5) + 8LL);
    }
    v27 = *(_QWORD *)(a1 + 464);
    *(_BYTE *)(a1 + 44) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 360LL))(v27, v24, v9);
    v19 = *(_DWORD *)(a1 + 124) == -1;
    *(_BYTE *)(a1 + 44) = 0;
    if ( v19 )
    {
      v28 = 0LL;
      do
      {
        if ( (unsigned int)v28 >= dword_180759980[0] )
          break;
        v29 = *(_QWORD *)(a1 + 208);
        v30 = (*(_DWORD *)v29 & 0x10000000) != 0 ? *(_QWORD *)(v29 + 8) : v29 + 8;
        v31 = DirectUI::Element::SetVisible(*(DirectUI::Element **)(*(_QWORD *)(v30 + 8 * v28) + 8LL), 0);
        v28 = (unsigned int)(v28 + 1);
        v6 = v31;
      }
      while ( v31 >= 0 );
    }
  }
  return (unsigned int)v6;
}
