/*
 * XREFs of ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1804648D0
 * Callers:
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568 (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--operator().c)
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x180410498 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x180332EAC (Template_zq.c)
 *     ??$FilePlaceholderSyncAction@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBV_lambda_45139b4bf3b6a5576662502842247364_@@@Z @ 0x180462AC8 (--$FilePlaceholderSyncAction@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@.c)
 *     _anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities @ 0x180464C58 (_anonymous_namespace_--_NamedPropertyStore_GetFilePlaceholderCapabilities.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderStreamResolver *a2,
        const wchar_t *a3,
        const unsigned __int16 *a4)
{
  int FilePlaceholderCapabilities; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  Windows::Internal::FilePlaceholderHelper *v14; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF

  FilePlaceholderCapabilities = anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities(a2, &v15);
  if ( FilePlaceholderCapabilities >= 0 && (v15 & 1) == 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    FilePlaceholderCapabilities = (**(__int64 (__fastcall ***)(struct IFilePlaceholderStreamResolver *, GUID *, __int64 *))a2)(
                                    a2,
                                    &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
                                    &v16);
    if ( FilePlaceholderCapabilities >= 0 )
    {
      FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(
                                      v16,
                                      &v15);
      if ( FilePlaceholderCapabilities >= 0 )
      {
        FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v16 + 40LL))(
                                        v16,
                                        a3,
                                        50LL);
        if ( FilePlaceholderCapabilities >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_z(v10, &FilePlaceholder_StreamResolver_VerifyFileVersion_Start, a3);
          v14 = this;
          v11 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction<_lambda_45139b4bf3b6a5576662502842247364_>(
                  (__int64)a4,
                  v9,
                  (__int64)&v14);
          FilePlaceholderCapabilities = v11;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_zq(v12, &FilePlaceholder_StreamResolver_VerifyFileVersion_Stop, a3, v11);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  return (unsigned int)FilePlaceholderCapabilities;
}
