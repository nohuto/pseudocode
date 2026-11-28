/*
 * XREFs of ?GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BE3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180057290 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z @ 0x1800B78A8 (--$-0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::GetValue(
        SystemSettings::DataModel::CDisplayResolution *this,
        struct IInspectable **a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HSTRING *v8; // rax
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IInspectable **); // [rsp+20h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v12[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  *a2 = 0LL;
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, v12);
  if ( !byte_18044DA28 || !CDisplayData::_IsViewActive(qword_18044DA78, dword_18044DA84, 0) )
  {
    v8 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[1])v4);
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(*v8, a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x267,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v9);
      __debugbreak();
    }
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 58) == -1 )
  {
LABEL_12:
    v6 = 0;
    goto LABEL_13;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
         *((_QWORD *)this + 33),
         *((_DWORD *)this + 58),
         &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (**v11)(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 609LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    goto LABEL_12;
  }
  v7 = 608LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
  return v6;
}
