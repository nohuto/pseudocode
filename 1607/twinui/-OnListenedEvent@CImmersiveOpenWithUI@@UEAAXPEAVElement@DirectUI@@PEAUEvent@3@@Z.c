/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180395A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180282EB8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_45269dd3d52cd93d1465bcb062089639_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_45269dd3d52cd93d1465bcb062089639_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x180393090 (--$s_EnumAdaptor@V_lambda_45269dd3d52cd93d1465bcb062089639_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1803937D8 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180393B3C (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180394474 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18039474C (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180394BB0 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180394EC8 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180395ECC (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x1803966D8 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18039673C (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1803996D0 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180399758 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18039A674 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18039A8D8 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18039ABB4 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180574844 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180574A38 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rcx
  const struct _GUID *v6; // r14
  wil::TraceLoggingProvider *v7; // rax
  const unsigned __int16 *v8; // rbx
  OpenWithTelemetry *v9; // rcx
  int CheckedState; // eax
  bool v11; // r14
  char v12; // bl
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // rax
  HINSTANCE v16; // r9
  __int64 v17; // rcx
  struct AppItemList *v18; // rdx
  unsigned __int16 ID; // bx
  __int64 v20; // r14
  wil::TraceLoggingProvider *v21; // rax
  const unsigned __int16 *v22; // rbx
  OpenWithTelemetry *v23; // rcx
  _BYTE v24[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v25; // [rsp+28h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-30h]
  __int64 v27; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v28; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v31; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+48h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, _BYTE *))(**((_QWORD **)this + 26) + 40LL))(
           *((_QWORD *)this + 26),
           a3,
           v24) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 360,
                  (__int64)a3,
                  &v31) < 0 )
      {
LABEL_51:
        *((_BYTE *)a3 + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 40),
        *(struct DirectUI::Element **)a3);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 40), v31);
      goto LABEL_51;
    }
    v31 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((__int64 (__fastcall **)(char *))&v31, (_QWORD *)a3 + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 40),
        *((struct DirectUI::Element **)a3 + 5));
      goto LABEL_51;
    }
    v31 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v31) )
      return;
    v5 = *(DirectUI::Element **)a3;
    if ( *(_QWORD *)a3 == *((_QWORD *)this + 25) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 360,
                  (__int64)this + 176,
                  &v31) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != *((DirectUI::Element **)this + 23) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      v20 = *((_QWORD *)this + 200);
      v21 = OpenWithTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v21) )
      {
        v22 = (const unsigned __int16 *)*((_QWORD *)this + 35);
        OpenWithTelemetry::Instance();
        OpenWithTelemetry::FindInPCButtonClicked_(v23, v22, (const struct _GUID *)(v20 + 8));
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 40));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 40));
      CImmersiveOpenWithUI::_OnClose((char *)this - 40, 0LL, 2LL, 0LL);
      goto LABEL_51;
    }
    v6 = (const struct _GUID *)(*((_QWORD *)this + 200) + 8LL);
    v7 = OpenWithTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 35);
      OpenWithTelemetry::Instance();
      OpenWithTelemetry::OptionButtonClicked_(v9, v8, v6);
    }
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 3) + 352LL))(*((_QWORD *)this + 3), &v32);
    if ( *((_DWORD *)this + 87) )
      *((_DWORD *)this + 116) |= 8u;
    CheckedState = DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 24));
    v11 = CheckedState == 1;
    v12 = 0;
    if ( (*((_BYTE *)this + 464) & 0x41) != 0 )
    {
      if ( (*((_BYTE *)this + 448) & 0x40) == 0 )
      {
        *((_DWORD *)this + 116) |= 2u;
        if ( CheckedState != 1 )
          v11 = (*((_BYTE *)this + 448) & 4) != 0;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 40), &v25) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 24), v25, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
      if ( (*((_BYTE *)this + 464) & 1) != 0 )
      {
        LOBYTE(v31) = 0;
        v13 = 1;
        if ( *((_QWORD *)this + 47) )
        {
          v14 = 0LL;
          do
          {
            if ( (unsigned int)v14 >= *((_DWORD *)this + 91) )
              break;
            v15 = *((_QWORD *)this + 47);
            if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
              v13 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_45269dd3d52cd93d1465bcb062089639_>(
                      (__int64)&v31,
                      (DirectUI::Element **)(v15 + 8 + 24 * v14));
            v14 = (unsigned int)(v14 + 1);
          }
          while ( v13 );
        }
        v12 = 1;
      }
      *((_DWORD *)this + 116) &= 0xFFFFFFBE;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 40), &v28) >= 0 )
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v28, v16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    }
    CImmersiveOpenWithUI::_SetLayout((CImmersiveOpenWithUI *)((char *)this - 40), v11);
    v17 = *((_QWORD *)this + 22);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 168LL))(v17);
LABEL_46:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3), v32);
      goto LABEL_51;
    }
    if ( v12 )
    {
      if ( *((_DWORD *)this + 82) )
      {
        v18 = (struct AppItemList *)*((_QWORD *)this + 16);
LABEL_45:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, v18);
        goto LABEL_46;
      }
      if ( *((_DWORD *)this + 86) )
      {
        v18 = (struct AppItemList *)*((_QWORD *)this + 20);
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 464) & 8) == 0 || !*((_DWORD *)this + 87) )
      goto LABEL_46;
    v18 = (struct AppItemList *)*((_QWORD *)this + 21);
    goto LABEL_45;
  }
}
