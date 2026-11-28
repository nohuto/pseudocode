/*
 * XREFs of ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18046FD88
 * Callers:
 *     _lambda_65407e895ccb6cddf875494692f3df19_::operator() @ 0x18046FA1C (_lambda_65407e895ccb6cddf875494692f3df19_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1800DA1A4 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF128 (-InternalRelease@-$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18037FA0C (-ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180471B08 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::ActivateApplication(
        ComponentUIHostedActivationManager *this,
        struct IInspectable *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IApplicationActivationManagerPriv *v13; // [rsp+80h] [rbp+20h] BYREF
  struct Windows::Storage::Streams::IBuffer *v14; // [rsp+90h] [rbp+30h] BYREF
  __int64 v15; // [rsp+98h] [rbp+38h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 33))(
         *((_QWORD *)this + 33),
         &GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d,
         &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = *(_OWORD *)((char *)this + 172);
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 56LL))(v15, &v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 351LL;
      goto LABEL_5;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease((__int64 *)&v14);
    v7 = ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(this, &v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease((__int64 *)&v14);
      goto LABEL_16;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v8 = CoCreateActivationManagerAndSetProperties(v14, &v13);
    v5 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)this + 29);
      v8 = ActivateApplicationReturnsAppForExperienceBootstrapping(
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v13,
             *((const WCHAR **)this + 38),
             (__int64)a2,
             *((const WCHAR **)this + 35),
             *((_QWORD *)this + 33),
             *((_DWORD *)this + 49),
             (_QWORD *)this + 29);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v9 = 368LL;
    }
    else
    {
      v9 = 357LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    goto LABEL_15;
  }
  v6 = 347LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v5;
}
