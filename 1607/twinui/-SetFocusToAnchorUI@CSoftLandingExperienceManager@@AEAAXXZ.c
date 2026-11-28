/*
 * XREFs of ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180370A94
 * Callers:
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18036F340 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSoftLandingExperienceManager::SetFocusToAnchorUI(CSoftLandingExperienceManager *this)
{
  HRESULT v2; // eax
  HWND v3; // rax
  HWND Ancestor; // rbx
  bool v5; // zf
  LPVOID v6; // rbx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v11; // [rsp+68h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  POINT Point; // [rsp+78h] [rbp+38h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, &ppv);
  if ( v2 >= 0 )
  {
    Point.x = (int)(float)((float)(*((float *)this + 94) * 0.5) + *((float *)this + 92));
    Point.y = (int)(float)((float)(*((float *)this + 95) * 0.5) + *((float *)this + 93));
    v3 = WindowFromPoint(Point);
    v11 = 0LL;
    Ancestor = GetAncestor(v3, 2u);
    v5 = Ancestor == GetAncestor(*((HWND *)this + 52), 2u);
    v6 = ppv;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v7 = (*(__int64 (__fastcall **)(LPVOID, POINT, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, Point, &v11);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 706LL;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          v8,
          (void *)v9,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        goto LABEL_11;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(
             v6,
             *((_QWORD *)this + 52),
             &v11);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 713LL;
        goto LABEL_8;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2B3,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
