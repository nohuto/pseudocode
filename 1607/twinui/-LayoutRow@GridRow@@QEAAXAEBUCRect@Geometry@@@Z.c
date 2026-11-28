/*
 * XREFs of ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800CE478
 * Callers:
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x180141A10 (-LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800A1750 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800A77A0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800CE3EC (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GridRow::LayoutRow(GridRow *this, const struct Geometry::CRect *a2)
{
  int v2; // edi
  int v4; // r15d
  _DWORD *ContentSize; // rax
  int v7; // r9d
  int v8; // esi
  __int128 v9; // xmm6
  LANGID ThreadUILanguage_0; // ax
  int v11; // eax
  CSwitchItemElement **v12; // rbx
  CSwitchItemElement **v13; // r12
  __int64 v14; // rdi
  unsigned int v15; // esi
  CSwitchItemElement *v16; // rcx
  CSwitchItemElement *v17; // rcx
  __int64 (__fastcall *v18)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  void (__fastcall *v23)(struct tagPOINT *, const struct Geometry::CRect *); // rax
  CMultitaskingViewElementBase *v24; // rcx
  unsigned int (__fastcall *v25)(__int64, volatile int *); // rax
  CMultitaskingViewElementBase *v26[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v27; // [rsp+30h] [rbp-40h]
  __int128 v28; // [rsp+40h] [rbp-30h] BYREF

  v2 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  ContentSize = GridRow::GetContentSize((__int64)this, v26);
  DWORD1(v27) = v4;
  v7 = v2 + *ContentSize;
  v8 = v4 + ContentSize[1];
  LODWORD(ContentSize) = *((_DWORD *)a2 + 2) - v7;
  HIDWORD(v27) = v8;
  LODWORD(ContentSize) = (v2 + (int)ContentSize - *(_DWORD *)a2) / 2;
  DWORD2(v27) = (_DWORD)ContentSize + v7;
  LODWORD(v27) = (_DWORD)ContentSize + v2;
  v9 = v27;
  *(_OWORD *)((char *)this + 8) = v27;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v11 = IsBiDiLocale(ThreadUILanguage_0);
  v12 = (CSwitchItemElement **)*((_QWORD *)this + 3);
  v13 = &v12[*((_QWORD *)this + 4)];
  if ( v12 != v13 )
  {
    v14 = v11;
    v15 = v8 - v4;
    while ( 1 )
    {
      v16 = *v12;
      v26[0] = 0LL;
      (**(void (__fastcall ***)(CSwitchItemElement *, GUID *, CMultitaskingViewElementBase **))v16)(
        v16,
        &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
        v26);
      v17 = *v12;
      v28 = v9;
      v18 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)v17 + 72LL);
      if ( v18 == CSwitchItemElement::GetWidthForHeight )
        WidthForHeight = CSwitchItemElement::GetWidthForHeight(v17, v15);
      else
        WidthForHeight = v18(v17, v15);
      v20 = v28;
      v21 = WidthForHeight + v28;
      v22 = WidthForHeight + v28 + *(_DWORD *)this;
      DWORD2(v28) = WidthForHeight + v28;
      LODWORD(v27) = v22;
      if ( v14 )
      {
        LODWORD(v28) = *((_DWORD *)this + 2) + *((_DWORD *)this + 4) - v21;
        DWORD2(v28) = v28 - v20 + v21;
      }
      v23 = *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v26[0] + 104LL);
      if ( v23 == CMultitaskingViewElementBase::SetPosition )
        CMultitaskingViewElementBase::SetPosition((struct tagPOINT *)v26[0], (const struct Geometry::CRect *)&v28);
      else
        v23((struct tagPOINT *)v26[0], (const struct Geometry::CRect *)&v28);
      v24 = v26[0];
      if ( v26[0] )
      {
        v26[0] = 0LL;
        v25 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v24 + 16LL);
        if ( v25 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v24,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          ((void (__fastcall *)(CMultitaskingViewElementBase *))v25)(v24);
      }
      if ( ++v12 == v13 )
        break;
      v9 = v27;
    }
  }
}
