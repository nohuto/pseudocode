/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180246D10
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x1802464B4 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszPackageFullName)
{
  LONG v3; // eax
  signed int v4; // edi
  __int64 i; // rsi
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rax
  LPVOID *v7; // r14
  CImmersiveShellComponent::ISC_SERVICE *v8; // rax
  UINT32 cchPackageFamilyName[4]; // [rsp+20h] [rbp-E8h] BYREF
  DataPersistence::CDataPersistence::RemoveAllPackageData::__l5::<lambda_0cbd7811cb1e99b46e1fcbf266a76fcf> fnAppIsInPackage; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t szPackageFamilyName[72]; // [rsp+50h] [rbp-B8h] BYREF

  cchPackageFamilyName[0] = 65;
  v3 = PackageFamilyNameFromFullName(pszPackageFullName, cchPackageFamilyName, szPackageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    fnAppIsInPackage.__this = (DataPersistence::CDataPersistence *)((char *)this - 104);
    fnAppIsInPackage.szPackageFamilyName = (wchar_t (*)[65])szPackageFamilyName;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
      (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
    if ( this->_rgPublish._parrayT )
    {
      for ( i = 0LL; (unsigned int)i < HIDWORD(this->_rgPublish._parray); i = (unsigned int)(i + 1) )
      {
        parrayT = this->_rgPublish._parrayT;
        if ( *(&parrayT->guidService.Data1 + 6 * i) == 1 )
        {
          v7 = (LPVOID *)parrayT + 3 * i;
          if ( (unsigned int)lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(
                               (DataPersistence::CDataPersistence **)&fnAppIsInPackage.__this,
                               (PCWSTR *)v7 + 1) )
          {
            CoTaskMemFree(v7[1]);
            v8 = this->_rgPublish._parrayT;
            if ( *(&v8->guidService.Data1 + 6 * i) == 1 )
            {
              *(&v8->guidService.Data1 + 6 * i) = 2;
              ++LODWORD(this->_rgPublish._celem);
              --LODWORD(this->_rgPublish._parray);
            }
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  }
  return (unsigned int)v4;
}
