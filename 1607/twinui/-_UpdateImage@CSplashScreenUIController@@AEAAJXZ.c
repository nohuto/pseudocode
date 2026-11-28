/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x18002C9B0
 * Callers:
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x18002C840 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x18002C910 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18002C748 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::_UpdateImage(CSplashScreenUIController *this)
{
  DirectUI::Element *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbp
  _RTL_CRITICAL_SECTION *v7; // rsi
  struct ISharedBitmap *v8; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v10; // rdi
  DirectUI::Element *v12; // [rsp+28h] [rbp-20h]
  unsigned int v13[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 19) != *((_DWORD *)this + 18) )
    {
      v12 = v2;
      v13[0] = 0;
      DirectUI::Element::StartDefer(v2, v13);
      v4 = StrToID(L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 8), v4);
      v6 = Descendent;
      if ( Descendent )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        *((_DWORD *)this + 19) = 5;
        if ( *((_DWORD *)this + 18) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 136);
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
          v8 = (struct ISharedBitmap *)*((_QWORD *)this + *((int *)this + 18) + 10);
          if ( v8 )
          {
            Graphic = DirectUI::Value::CreateGraphic(v8, 2u, 0xFFFFFFFF);
            v10 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v6, DirectUI::Element::ContentProp, 1, Graphic);
              DirectUI::Value::Release(v10);
              DirectUI::Element::SetVisible(v6, 1);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          LeaveCriticalSection(v7);
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v13[0] )
      {
        DirectUI::Element::EndDefer(v12, v13[0]);
        v13[0] = 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
