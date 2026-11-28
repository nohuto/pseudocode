/*
 * XREFs of ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805B9C64
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1805B9680 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1804D4508 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall DevicesUI::_PrintPopulateUI(DevicesUI *this)
{
  __int64 v1; // rbx
  __int64 **v2; // rsi
  int v4; // ebx
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF

  v1 = *((_QWORD *)this + 88);
  v2 = (__int64 **)((char *)this + 448);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 56);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v1 + 48LL))(v1, v2);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v2 + 24))(*v2, 0LL);
    if ( v4 >= 0 )
    {
      v5 = *v2;
      v6 = *((_QWORD *)this + 28);
      v7 = *v5;
      v8 = StrToID(L"eCheckPrintingPad");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      v4 = (*(__int64 (__fastcall **)(__int64 *, struct DirectUI::Element *, __int64))(v7 + 40))(v5, Descendent, v6);
      if ( v4 >= 0 )
      {
        if ( (int)GenerateStringWithSourceTitle(
                    *((_DWORD *)this + 80),
                    *((const WCHAR **)this + 32),
                    *((HWND *)this + 29),
                    1,
                    0,
                    (wchar_t *)Buffer) >= 0 )
          DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 63), (const unsigned __int16 *)Buffer);
        if ( (int)GenerateStringWithSourceTitle(
                    *((_DWORD *)this + 80),
                    *((const WCHAR **)this + 32),
                    *((HWND *)this + 29),
                    0,
                    0x2539u,
                    (wchar_t *)Buffer) >= 0 )
          DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 64), (const unsigned __int16 *)Buffer);
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2595u, Buffer, 255) - 1) <= 0xFE )
          DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 65), (const unsigned __int16 *)Buffer);
      }
    }
  }
  return (unsigned int)v4;
}
