/*
 * XREFs of sub_18046DA64 @ 0x18046DA64
 * Callers:
 *     sub_1804698D0 @ 0x1804698D0 (sub_1804698D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468700 @ 0x180468700 (sub_180468700.c)
 *     sub_180468884 @ 0x180468884 (sub_180468884.c)
 *     sub_180468D30 @ 0x180468D30 (sub_180468D30.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_180470CA8 @ 0x180470CA8 (sub_180470CA8.c)
 *     sub_180470F44 @ 0x180470F44 (sub_180470F44.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_18046DA64(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rax
  struct DirectUI::Element *v21; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
  {
    v4 = sub_180468884(a1, a2, v2);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 80), v21);
      if ( v4 < 0 )
        goto LABEL_18;
      v4 = sub_180469614(a1 + 344, v21, a1);
      if ( v4 < 0 )
        goto LABEL_18;
      v5 = StrToID(L"UNCBarButtonContainer");
      Descendent = DirectUI::Element::FindDescendent(v21, v5);
      v4 = GsDriverEntry_0(a1 + 376, Descendent);
      if ( v4 < 0 )
        goto LABEL_18;
      v7 = StrToID(L"UNCPath");
      v8 = DirectUI::Element::FindDescendent(v21, v7);
      v9 = sub_180468D30((__int64)v8);
      v4 = sub_1804695BC(a1 + 392, v9, a1);
      if ( v4 < 0 )
        goto LABEL_18;
      v10 = StrToID(L"UNCBarNavigateButton");
      v11 = DirectUI::Element::FindDescendent(v21, v10);
      v4 = sub_1804695BC(a1 + 424, (__int64)v11, a1);
      if ( v4 < 0 )
        goto LABEL_18;
      v12 = StrToID(L"UNCBarPickerCloseButton");
      v13 = DirectUI::Element::FindDescendent(v21, v12);
      v4 = sub_1804695BC(a1 + 456, (__int64)v13, a1);
      if ( v4 < 0 )
        goto LABEL_18;
      v4 = sub_180470CA8(a1);
      if ( v4 < 0 )
        goto LABEL_18;
      v14 = (_QWORD *)(a1 + 488);
      v4 = sub_180468700((__int64 *)(a1 + 488));
      if ( v4 < 0 )
        goto LABEL_18;
      v15 = *v14;
      *(_DWORD *)(v15 + 20) = -1;
      *(_DWORD *)(v15 + 16) = 350;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 432) + 176LL))(*(_QWORD *)(a1 + 432), *v14);
      if ( v4 < 0 )
        goto LABEL_18;
      v16 = (_QWORD *)(a1 + 496);
      v4 = sub_180468700((__int64 *)(a1 + 496));
      if ( v4 < 0 )
        goto LABEL_18;
      v17 = *v16;
      *(_DWORD *)(v17 + 20) = -1;
      *(_DWORD *)(v17 + 16) = 350;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 464) + 176LL))(*(_QWORD *)(a1 + 464), *v16);
      if ( v4 < 0
        || (v18 = (_QWORD *)(a1 + 504), v4 = sub_180468700((__int64 *)(a1 + 504)), v4 < 0)
        || (v19 = *v18,
            *(_DWORD *)(v19 + 16) = -1,
            *(_DWORD *)(v19 + 20) = -1,
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 176LL))(
                   *(_QWORD *)(a1 + 400),
                   *v18),
            v4 < 0) )
      {
LABEL_18:
        DirectUI::Element::Destroy(v21, 1);
      }
      else
      {
        sub_180470F44(a1);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
