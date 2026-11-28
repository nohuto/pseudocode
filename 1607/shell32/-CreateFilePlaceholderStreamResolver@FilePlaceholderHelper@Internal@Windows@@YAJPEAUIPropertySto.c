/*
 * XREFs of ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180463770
 * Callers:
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568 (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--operator().c)
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x180410498 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18027DFD4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802F9EB0 (SHExtCoCreateInstanceCheckCategory.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180464CF0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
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
          FailIf = (*(__int64 (__fastcall **)(LPVOID, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))(*(_QWORD *)v10 + 24LL))(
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
