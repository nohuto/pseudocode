/*
 * XREFs of ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x180057F74
 * Callers:
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18005DC9C (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@@12@XZ @ 0x18005889C (--$Make@U-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSetting.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18006B240 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  signed int v7; // edi
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v10; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = (_QWORD *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Windows::Internal::GitPtr,2>>(&v9);
  v5 = 0LL;
  if ( &v10 != v4 )
  {
    v5 = (_DWORD *)*v4;
    *v4 = 0LL;
  }
  v10 = v5;
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v5 + 10);
    if ( v7 >= 0 && a1 )
    {
      v7 = v5[13];
      if ( v7 < 0 )
        goto LABEL_12;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_180410140 + 24LL))(
             qword_180410140,
             a1,
             &GUID_8d898f19_2a9e_5f0f_a13e_0fb5e9ff7c76,
             v5 + 12);
    }
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_8d898f19_2a9e_5f0f_a13e_0fb5e9ff7c76,
             a2);
  }
LABEL_12:
  if ( v5 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v7;
}
