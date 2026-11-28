/*
 * XREFs of ?GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D03C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1800218A0 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D0D80 (-_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayScalingOverride::GetValue(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // edi
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int Int32; // eax
  int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  *a3 = 0LL;
  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 35), (__int64)&v20);
  SystemSettings::DataModel::DisplayScalingOverride::_Initialize(this, 0);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303318, v7) )
  {
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 57), a3);
    v10 = Int32;
    if ( Int32 < 0 )
    {
      v11 = (unsigned int)Int32;
      v12 = 230LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)v11);
      v5 = v10;
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303308, v8) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303388, v13) )
    {
      v16 = *((_QWORD *)this + 34);
      if ( v16 )
      {
        v17 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
                v16,
                *((_DWORD *)this + 57),
                a3);
        v10 = v17;
        if ( v17 < 0 )
        {
          v11 = (unsigned int)v17;
          v12 = 241LL;
          goto LABEL_16;
        }
        goto LABEL_17;
      }
      v12 = 239LL;
    }
    else
    {
      v12 = 245LL;
    }
LABEL_15:
    v10 = -2147024809;
    v11 = 2147942487LL;
    goto LABEL_16;
  }
  v14 = *((_QWORD *)this + 34);
  if ( !v14 )
  {
    v12 = 234LL;
    goto LABEL_15;
  }
  v15 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
          v14,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  v10 = v15;
  if ( v15 < 0 )
  {
    v11 = (unsigned int)v15;
    v12 = 235LL;
    goto LABEL_16;
  }
LABEL_17:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  return v5;
}
