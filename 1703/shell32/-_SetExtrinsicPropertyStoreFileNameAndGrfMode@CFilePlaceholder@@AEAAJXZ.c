/*
 * XREFs of ?_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ @ 0x18037E744
 * Callers:
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18037DF80 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholder::_SetExtrinsicPropertyStoreFileNameAndGrfMode(CFilePlaceholder *this)
{
  int v1; // edi
  __int64 *v3; // rsi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 14) )
  {
    v3 = (__int64 *)((char *)this + 176);
    if ( *((_QWORD *)this + 22) )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      v1 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*v3)(
             *v3,
             &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
             &v5);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(
               v5,
               *((_QWORD *)this + 14),
               *((unsigned int *)this + 34));
        if ( v1 >= 0 )
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v3);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
    }
  }
  return (unsigned int)v1;
}
