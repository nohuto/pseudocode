/*
 * XREFs of _lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator() @ 0x1800CECA0
 * Callers:
 *     ?SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800D1ED0 (-SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180057290 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005ED48 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC (-Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0 (-SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // eax
  const WCHAR *StringRawBuffer; // r14
  int Size; // eax
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  const unsigned __int16 *v8; // r8
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v11[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  unsigned int v13; // [rsp+70h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+30h] BYREF
  HSTRING string; // [rsp+80h] [rbp+38h] BYREF
  SystemSettings::DataModel *v16; // [rsp+88h] [rbp+40h] BYREF

  v11[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock((__int64)(*a1)[29].Ptr, (__int64)v11);
  if ( !*((_BYTE *)(*a1)[29].Ptr + 168) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x256,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  SystemSettings::DataModel::DisplayColorProfileBase::Initialize((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, *a1 + 35);
  v2 = (*(__int64 (__fastcall **)(PVOID, HSTRING *))(*(_QWORD *)a1[1]->Ptr + 152LL))(a1[1]->Ptr, &string);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x25C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           (__int64)(*a1)[34].Ptr,
           &v13);
  if ( Size < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)(unsigned int)Size);
    __debugbreak();
  }
  LODWORD((*a1)[33].Ptr) = -1;
  v5 = 0;
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
             (__int64)(*a1)[34].Ptr,
             v5,
             &v14);
      if ( v6 < 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel **))(*(_QWORD *)v14 + 152LL))(v14, &v16);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x269,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
          (const char *)(unsigned int)v7);
        __debugbreak();
      }
      if ( SystemSettings::DataModel::IsHstringEqual(v16, StringRawBuffer, v8) )
      {
        LODWORD((*a1)[33].Ptr) = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( ++v5 >= v13 )
        goto LABEL_16;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x267,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_16:
  if ( LODWORD((*a1)[33].Ptr) == -1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x271,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  SystemSettings::DataModel::DisplayColorProfileBase::SetValueAsync((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v11);
  return 0LL;
}
