/*
 * XREFs of ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ @ 0x1800D0028
 * Callers:
 *     _lambda_8175250833366ad8432fe2ed03e5af82_::operator() @ 0x1800CE9A0 (_lambda_8175250833366ad8432fe2ed03e5af82_--operator().c)
 *     _lambda_dc04a457e35b0f5317f91a955c3a851d_::operator() @ 0x1800CF0F0 (_lambda_dc04a457e35b0f5317f91a955c3a851d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180057290 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z @ 0x1800B78A8 (--$-0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct IInspectable *__fastcall SystemSettings::DataModel::DisplayColorProfileBase::GetValue(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  int v2; // eax
  const unsigned __int16 (*v3)[1]; // rdx
  HSTRING *v4; // rax
  int v5; // eax
  struct IInspectable *v6; // rbx
  struct IInspectable *v8[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[1] = (struct IInspectable *)-2LL;
  v8[0] = 0LL;
  if ( *((_DWORD *)this + 66) == -1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
    v4 = Windows::Internal::StringReference::StringReference(&string, v3);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(*v4, v8);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x236,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
    v2 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
           *((_QWORD *)this + 34),
           *((_DWORD *)this + 66),
           v8);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x231,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        (const char *)(unsigned int)v2);
      __debugbreak();
    }
  }
  v6 = v8[0];
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  return v6;
}
