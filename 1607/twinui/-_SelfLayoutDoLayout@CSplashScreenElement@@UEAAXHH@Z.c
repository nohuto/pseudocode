/*
 * XREFs of ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18002C340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x18002C840 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18002CAF4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x1800B6A50 (-GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA-AW4SPLASHSCREEN_IMAGE_TYPE@@XZ.c)
 *     ?SetSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z @ 0x1800B6A90 (-SetSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6AA0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSplashScreenElement::_SelfLayoutDoLayout(CSplashScreenElement *this, int a2, int a3)
{
  char *v3; // rbx
  __int64 v4; // rax
  void (__fastcall *v6)(SplashScreen::CBasicSplashScreenLayout *__hidden, const struct Windows::Foundation::Size *); // rax
  SplashScreen::CBasicSplashScreenLayout *v7; // rcx
  struct DirectUI::Element *Root; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // r14
  void (__fastcall *v14)(char *, float *); // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(char *); // rax
  unsigned int ImageType; // eax
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64, __int64); // rax
  unsigned int v20; // [rsp+20h] [rbp-30h] BYREF
  float v21[2]; // [rsp+28h] [rbp-28h] BYREF
  float v22[4]; // [rsp+30h] [rbp-20h] BYREF

  v3 = (char *)this + 200;
  v4 = *((_QWORD *)this + 25);
  v20 = 100;
  v6 = *(void (__fastcall **)(SplashScreen::CBasicSplashScreenLayout *__hidden, const struct Windows::Foundation::Size *))(v4 + 16);
  v7 = (CSplashScreenElement *)((char *)this + 200);
  v21[0] = (float)a2;
  v21[1] = (float)a3;
  if ( v6 == SplashScreen::CBasicSplashScreenLayout::SetSize )
    SplashScreen::CBasicSplashScreenLayout::SetSize(v7, (const struct Windows::Foundation::Size *)v21);
  else
    v6(v7, (const struct Windows::Foundation::Size *)v21);
  Root = DirectUI::Element::GetRoot(this);
  v9 = element_cast<DirectUI::HWNDElement>(Root);
  v10 = v9;
  if ( v9 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 360LL))(v9);
    GetScaleFactorForWindow(v11, &v20);
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v3 + 8LL))(v3, v20);
  }
  v12 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v12);
  if ( Descendent )
  {
    v14 = *(void (__fastcall **)(char *, float *))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v14 == (char *)SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation )
      SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(v3, v22);
    else
      v14(v3, v22);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)v22[0], (int)v22[1]);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)v22[2], (int)v22[3]);
  }
  v15 = *((_QWORD *)this + 24);
  if ( v15 && v10 )
  {
    v16 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 48LL);
    if ( (char *)v16 == (char *)SplashScreen::CBasicSplashScreenLayout::GetImageType )
      ImageType = SplashScreen::CBasicSplashScreenLayout::GetImageType(v3);
    else
      ImageType = v16(v3);
    v18 = ImageType;
    v19 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL);
    if ( (char *)v19 == (char *)CSplashScreenUIController::SetImageSize )
      CSplashScreenUIController::SetImageSize(v15, v18);
    else
      v19(v15, v18);
  }
}
