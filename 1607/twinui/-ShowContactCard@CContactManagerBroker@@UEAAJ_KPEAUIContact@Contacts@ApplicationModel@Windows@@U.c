/*
 * XREFs of ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18032CBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032C28C (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ??$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x18032C444 (--$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@App.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18032CE6C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

__int64 __fastcall CContactManagerBroker::ShowContactCard(
        __int64 a1,
        HWND a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // r9
  int ItsCurrentWindowAsHost; // eax
  HRESULT v16; // eax
  LPVOID v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  IUnknown_vtbl *v22; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  CTaskWindow *v25; // [rsp+50h] [rbp-79h] BYREF
  __int64 v26; // [rsp+58h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-69h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-61h] BYREF
  HWND v29; // [rsp+70h] [rbp-59h] BYREF
  int v30[4]; // [rsp+80h] [rbp-49h] BYREF
  GUID pguid; // [rsp+90h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]

  if ( a3 )
  {
    if ( a2 && !IsWindow(a2) )
    {
      v12 = 103LL;
      goto LABEL_3;
    }
    ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(a2, &v29);
    v13 = ItsCurrentWindowAsHost;
    if ( ItsCurrentWindowAsHost < 0 )
    {
      v14 = (unsigned int)ItsCurrentWindowAsHost;
      v12 = 107LL;
      goto LABEL_4;
    }
    pUnk = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v16 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            0x404u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    v13 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_28:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      return v13;
    }
    v26 = 0LL;
    v17 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v18 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
            v17,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            &v26);
    v13 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_28;
    }
    v25 = 0LL;
    v19 = v26;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.QuickConnect",
      0x2Eu,
      0x2Du);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, CTaskWindow **))(*(_QWORD *)v19 + 48LL))(v19, v33, &v25);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v20 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
              &v25,
              (__int64 *)&pUnk);
      v13 = v20;
      if ( v20 >= 0 )
      {
        CoAllowSetForegroundWindow(pUnk, 0LL);
        v20 = CoCreateGuid(&pguid);
        v13 = v20;
        if ( v20 >= 0 )
        {
          if ( a8
            && (v20 = Microsoft::WRL::Details::MakeAndInitialize<CContactCardDelayedDataLoader,Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,_GUID &>(
                        a9,
                        (__int128 *)&pguid),
                v13 = v20,
                v20 < 0) )
          {
            v21 = 136LL;
          }
          else
          {
            v22 = pUnk->__vftable;
            *(_OWORD *)v30 = *a4;
            QueryInterface = v22[2].QueryInterface;
            *(GUID *)&hstringHeader.Reserved.Reserved1 = pguid;
            v20 = ((__int64 (__fastcall *)(IUnknown *, HSTRING_HEADER *, HWND, __int64, int *, int, __int64, int, char))QueryInterface)(
                    pUnk,
                    &hstringHeader,
                    v29,
                    a3,
                    v30,
                    a5,
                    a6,
                    a7,
                    a8);
            v13 = v20;
            if ( v20 >= 0 )
            {
LABEL_26:
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
              goto LABEL_27;
            }
            v21 = 147LL;
          }
        }
        else
        {
          v21 = 132LL;
        }
      }
      else
      {
        v21 = 127LL;
      }
    }
    else
    {
      v21 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_26;
  }
  v12 = 97LL;
LABEL_3:
  v13 = -2147024809;
  v14 = 2147942487LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    (const char *)v14);
  return v13;
}
