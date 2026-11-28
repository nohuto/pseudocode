/*
 * XREFs of ?InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0544
 * Callers:
 *     _lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator() @ 0x1800CEF34 (_lambda_d6bd8f75d795e41ed4ead8193bb61168_--operator().c)
 *     ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC (-Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180050EFC (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_e2b56006b9c871007bd46ec7904e941c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e2b56006b9c871007bd46ec7904e941c_@@@Z @ 0x1800CB4AC (--$WrapWithTask@V_lambda_e2b56006b9c871007bd46ec7904e941c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF458 (-ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::InitializeProfileListAsync(RTL_SRWLOCK *this)
{
  _QWORD *p_Ptr; // rbx
  int v3; // esi
  void *v4; // rax
  __int64 v5; // rax
  unsigned int Ptr; // ebx
  _QWORD *v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  const char *v10; // r9
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 35);
  SystemSettings::DataModel::DisplayColorProfileBase::ClearAllSettingState((wil::details::registry_watcher_state **)this);
  p_Ptr = &this[34].Ptr;
  if ( !this[34].Ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&this[34]);
    *p_Ptr = 0LL;
    v3 = 0;
    v4 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4
      && (v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v4)) != 0 )
    {
      *p_Ptr = v5;
    }
    else
    {
      v3 = -2147024882;
    }
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        (const char *)(unsigned int)v3);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  BYTE1(this[38].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180344A18);
  if ( BYTE2(this[38].Ptr) )
  {
    try
    {
      SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles((SystemSettings::DataModel::DisplayColorProfileBase *)this);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x89,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        v10);
    }
  }
  else
  {
    SRWLock = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&SRWLock);
    v11[0] = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
    v11[1] = this;
    Ptr = (unsigned int)this[30].Ptr;
    v7 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e2b56006b9c871007bd46ec7904e941c_>(&v14, v11);
    v8 = Windows::Internal::ComTaskPool::RunTask(0, 0x102u, Ptr, 0, *v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x80,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        (const char *)(unsigned int)v8);
    v9 = v11[0];
    if ( v11[0] )
    {
      v11[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    SRWLock = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 2))(this);
  }
}
