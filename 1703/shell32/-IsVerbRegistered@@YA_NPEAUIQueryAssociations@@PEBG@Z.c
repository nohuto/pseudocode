/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1804CB8F8
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1804CB9A8 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsVerbRegistered(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-10h] BYREF

  v3 = 0;
  v7 = 0LL;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))a1->lpVtbl->Init)(
         a1,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v7) >= 0 )
  {
    v5 = v7;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8);
    v3 = (*(int (__fastcall **)(__int64, __int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           35651598LL,
           a2,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           v8) >= 0;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v3;
}
