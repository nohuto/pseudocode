/*
 * XREFs of ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18011FF94
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18011F9B8 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x180121068 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180177370 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801777C0 (-v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802690E0 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x1802EEAC4 (CreateSimplePropertyChangeFromUnknown.c)
 *     ?SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z @ 0x180335980 (-SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z @ 0x1803359F0 (-SetValue@CDrawPercentFull@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z @ 0x180335AB0 (-SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180338D80 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180338F40 (-v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180339020 (-v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180360228 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803632F0 (-v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1803646E0 (-EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x180365488 (-_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEA.c)
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1803E8C20 (-SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1801209E0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180120A40 (-GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?QueryInterface@CPropertyValue@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120A60 (-QueryInterface@CPropertyValue@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180266C1C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180268480 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall IUnknown_GetPropVariant(struct IUnknown *this, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v7)(CPropertyValue *__hidden, struct tagPROPVARIANT *); // rax
  int Value; // eax
  unsigned int (__fastcall *v9)(CPropertyValue *__hidden); // rax
  int v11; // eax
  void *v12; // rcx
  CPropertyValue *v13; // [rsp+20h] [rbp-50h] BYREF
  struct ICondition *v14; // [rsp+28h] [rbp-48h] BYREF
  struct IFilterCondition *v15; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  tagCONDITION_OPERATION v18; // [rsp+44h] [rbp-2Ch] BYREF
  struct _tagpropertykey v19; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  v4 = 1;
  if ( this )
  {
    QueryInterface = this->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CPropertyValue::QueryInterface )
      Interface = CPropertyValue::QueryInterface(
                    (CPropertyValue *)this,
                    &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    (void **)&v13);
    else
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CPropertyValue **))QueryInterface)(
                    this,
                    &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &v13);
    if ( Interface < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))this->lpVtbl->QueryInterface)(
             this,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v15) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ICondition **))this->lpVtbl->QueryInterface)(
               this,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v14) < 0 )
        {
          v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))this->lpVtbl->QueryInterface)(
                 this,
                 &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 &v16);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v4 = (*(__int64 (__fastcall **)(void *, GUID *, CPropertyValue **))(*(_QWORD *)v16 + 128LL))(
                 v16,
                 &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                 &v13);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(CPropertyValue *, struct tagPROPVARIANT *))(*(_QWORD *)v13 + 40LL))(v13, a2);
            (*(void (__fastcall **)(CPropertyValue *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v12 = v16;
        }
        else
        {
          v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v14->lpVtbl->GetConditionType)(v14, &v17);
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            if ( v17 == 3 )
              v4 = SHGetComparisonInfo(v14, &v19, &v18, a2);
          }
          v12 = v14;
        }
      }
      else
      {
        v11 = _PropVariantFromFilterCondition(v15, a2);
        v12 = v15;
        v4 = v11;
      }
      v9 = *(unsigned int (__fastcall **)(CPropertyValue *__hidden))(*(_QWORD *)v12 + 16LL);
    }
    else
    {
      v7 = *(__int64 (__fastcall **)(CPropertyValue *__hidden, struct tagPROPVARIANT *))(*(_QWORD *)v13 + 40LL);
      if ( v7 == CPropertyValue::GetValue )
        Value = CPropertyValue::GetValue(v13, a2);
      else
        Value = v7(v13, a2);
      v4 = Value;
      v9 = *(unsigned int (__fastcall **)(CPropertyValue *__hidden))(*(_QWORD *)v13 + 16LL);
      if ( v9 == CPropertyValue::Release )
      {
        CPropertyValue::Release(v13);
        return (unsigned int)v4;
      }
    }
    ((void (*)(void))v9)();
  }
  return (unsigned int)v4;
}
