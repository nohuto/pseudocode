/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18028441C
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180283F04 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801A5570 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180283288 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  bool v3; // zf
  int v5; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v7; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  _WORD *v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  __int64 v17; // r8
  DirectUI::Element *v18; // r14
  unsigned int v19; // edx
  const unsigned __int16 *v20; // r15
  __int64 v21; // r9
  int v22; // eax
  struct DirectUI::Element *v23; // rdx
  WCHAR *v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h]
  __int64 v27; // [rsp+40h] [rbp-10h]
  unsigned __int16 v28; // [rsp+90h] [rbp+40h] BYREF
  struct DirectUI::Element *v29; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v30; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *((_DWORD *)this + 2) == -2147024875;
  v29 = 0LL;
  if ( v3 )
    *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(
                              (__int64)g_resmgrActivationErrorPopupDUI,
                              *((_DWORD *)this + 3));
  v5 = *((_DWORD *)this + 2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrActivationErrorPopupDUI);
  v7 = ParserForThread;
  if ( !ParserForThread )
    return (unsigned int)v5;
  v5 = DirectUI::DUIXmlParser::SetXMLFromResource(
         ParserForThread,
         0x2969u,
         (HINSTANCE)&_ImageBase,
         (HINSTANCE)&_ImageBase);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = DirectUI::DUIXmlParser::CreateElement(v7, L"main", v29, 0LL, 0LL, &v29);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v8 = StrToID(L"Message");
  Descendent = DirectUI::Element::FindDescendent(v29, v8);
  if ( !Descendent )
  {
    v5 = -2147467259;
LABEL_33:
    DirectUI::Element::Destroy(v29, 0);
    return (unsigned int)v5;
  }
  v10 = *((_QWORD *)this + 3);
  v11 = *(unsigned int *)(v10 + 20);
  if ( *(_QWORD *)(v10 + 20) )
  {
    v12 = (_WORD *)*((_QWORD *)this + 4);
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( v12 && *v12 && (_DWORD)v11 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &v25,
              (HINSTANCE)&_ImageBase,
              v11,
              v12);
    }
    else
    {
      v5 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              *(_DWORD *)(v10 + 24),
              v11,
              (const unsigned __int16 **)&v30,
              &v28) )
        goto LABEL_18;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v25,
              (__int64)v30,
              v28,
              v14);
    }
    v5 = v13;
LABEL_18:
    if ( v5 >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    if ( v5 < 0 )
      goto LABEL_33;
    goto LABEL_21;
  }
  DirectUI::Element::SetLayoutPos(Descendent, -3);
LABEL_21:
  v15 = StrToID(L"ActionLink");
  v16 = DirectUI::Element::FindDescendent(v29, v15);
  v18 = v16;
  if ( !v16 )
  {
    v5 = -2147467259;
    goto LABEL_33;
  }
  v5 = 0;
  v19 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
  if ( v19 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v20 = 0LL;
    v27 = 0LL;
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v19,
           v17,
           (const unsigned __int16 **)&v30,
           &v28) )
    {
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v25,
              (__int64)v30,
              v28,
              v21);
      v20 = (const unsigned __int16 *)v25;
      v5 = v22;
    }
    if ( v5 >= 0 )
      DirectUI::Element::SetContentString(v18, v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(v16, -3);
  }
  if ( v5 < 0 )
    goto LABEL_33;
  v5 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(a2, v29);
  if ( v5 < 0 )
    goto LABEL_33;
  v23 = v29;
  *((_QWORD *)this + 13) = v29;
  return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                         (__int64)this + 64,
                         (__int64)v23,
                         (__int64)this);
}
