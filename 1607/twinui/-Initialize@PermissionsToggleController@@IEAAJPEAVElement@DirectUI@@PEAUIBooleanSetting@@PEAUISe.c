/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1805B6014
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1805B5F74 (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1805B40C4 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1805B649C (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rsi
  struct DirectUI::Element *v11; // r14
  __int64 v12; // rbx
  __int64 ClassInfoPtr; // rax
  int v14; // ebx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+28h] [rbp-D8h] BYREF
  int v23; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned __int16 *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  WCHAR v33[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( *((struct IBooleanSetting **)this + 1) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
    v21 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  if ( *((struct ISettingsProvider **)this + 2) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    v21 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  v8 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v8);
  v10 = 0LL;
  v11 = Descendent;
  if ( Descendent )
  {
    v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    ClassInfoPtr = DirectUI::TouchSwitch::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, ClassInfoPtr) )
      v10 = v11;
  }
  *((_QWORD *)this + 3) = v10;
  if ( v10 )
  {
    v15 = StrToID(L"eToggleError");
    v16 = DirectUI::Element::FindDescendent(a2, v15);
    v14 = ElementCast<DirectUI::RichText>((__int64)v16, (__int64 *)this + 4);
    if ( v14 >= 0 )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v17 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v17 + 32LL))(v17, &v30) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(*((DirectUI::TouchSwitch **)this + 3), v30);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v33, 128);
      DirectUI::TouchSwitch::SetOnOffText(
        *((DirectUI::TouchSwitch **)this + 3),
        (const unsigned __int16 *)Buffer,
        (const unsigned __int16 *)v33);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v18 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v18 + 48LL))(v18, &v27) >= 0 )
        DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 3), v27);
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), &v22) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v22 != 0);
      if ( (*(int (__fastcall **)(_QWORD, int *, __int64 *))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             &v23,
             &v21) >= 0 )
        DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), v23 == 1);
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v19 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 72LL))(v19, &v24) >= 0 )
        PermissionsToggleController::_ShowErrorText(this, v24);
      v14 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 3), this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v14;
}
