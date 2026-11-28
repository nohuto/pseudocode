/*
 * XREFs of ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1803D7100
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CB5C (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x18018E4C0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x180249E60 (SHExtCoCreateInstanceCheckCategory.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802F4910 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
        Windows::Internal::FilePlaceholderHelper *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        struct IFilePlaceholderStreamResolver **a4)
{
  int FailIf; // ebx
  const unsigned __int16 *v8; // r8
  LPVOID v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  GUID pguid; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)a3 = 0LL;
  v11 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  FailIf = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, __int64 *))this)(
             this,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v11);
  if ( FailIf >= 0 )
  {
    propvar.vt = 0;
    pguid = GUID_NULL;
    FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
               &v11,
               (__int64)L"PlaceholderResolverCLSID",
               &propvar);
    if ( FailIf >= 0 )
    {
      pguid = GUID_NULL;
      if ( propvar.vt )
        FailIf = PropVariantToGUID(&propvar, &pguid);
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvar);
    if ( FailIf >= 0 )
    {
      FailIf = Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
                 (Windows::Internal::FilePlaceholderHelper *)&pguid,
                 a2,
                 v8);
      if ( FailIf >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
        FailIf = SHExtCoCreateInstanceCheckCategory(
                   &pguid,
                   &CATID_FilePlaceholderStreamResolver,
                   0LL,
                   0x405u,
                   0,
                   &GUID_cedcbd91_e5ac_4a58_8bec_f6049ef73c41,
                   &v10);
        if ( FailIf >= 0 )
        {
          FailIf = (*(__int64 (__fastcall **)(LPVOID, Windows::Internal::FilePlaceholderHelper *, const WCHAR *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     this,
                     a2);
          if ( FailIf >= 0 )
          {
            *(_QWORD *)a3 = v10;
            v10 = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  return (unsigned int)FailIf;
}
