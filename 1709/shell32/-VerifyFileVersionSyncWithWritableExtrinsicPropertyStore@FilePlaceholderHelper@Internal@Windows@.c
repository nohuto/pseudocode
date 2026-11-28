/*
 * XREFs of ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1803D8844
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CB5C (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18028AB74 (McTemplateU0zq.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction__lambda_45139b4bf3b6a5576662502842247364___ @ 0x1803D5F84 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncAction__lambda_45139b4bf3b6a5576662.c)
 *     _anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities @ 0x1803D8BF4 (_anonymous_namespace_--_NamedPropertyStore_GetFilePlaceholderCapabilities.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderStreamResolver *a2,
        const wchar_t *a3,
        struct IUnknown *a4)
{
  int FilePlaceholderCapabilities; // ebx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF

  FilePlaceholderCapabilities = anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities(a2, &v12);
  if ( FilePlaceholderCapabilities >= 0 && (v12 & 1) == 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    FilePlaceholderCapabilities = (**(__int64 (__fastcall ***)(struct IFilePlaceholderStreamResolver *, GUID *, __int64 *))a2)(
                                    a2,
                                    &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
                                    &v13);
    if ( FilePlaceholderCapabilities >= 0 )
    {
      FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(
                                      v13,
                                      &v12);
      if ( FilePlaceholderCapabilities >= 0 )
      {
        FilePlaceholderCapabilities = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v13 + 40LL))(
                                        v13,
                                        a3,
                                        50LL);
        if ( FilePlaceholderCapabilities >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0z(v8, (__int64)&FilePlaceholder_StreamResolver_VerifyFileVersion_Start, a3);
          v9 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction__lambda_45139b4bf3b6a5576662502842247364___(a4);
          FilePlaceholderCapabilities = v9;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0zq(v10, &FilePlaceholder_StreamResolver_VerifyFileVersion_Stop, a3, v9);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v12);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  return (unsigned int)FilePlaceholderCapabilities;
}
