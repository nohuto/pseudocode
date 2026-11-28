/*
 * XREFs of ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180272B60
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x180273BA0 (UsersLibrariesFolderUI_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180272C10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@VNil@Details@23@V5623@V.c)
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180273148 (-InternalRelease@-$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180273264 (-RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804C3274 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Mic.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
        CUsersLibrariesFolderUI **a1,
        struct IShellFolder **a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3)
{
  CUsersLibrariesFolderUI *v6; // rax
  CUsersLibrariesFolderUI *v7; // rbx
  int v8; // edi
  CUsersLibrariesFolderUI *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v6 = (CUsersLibrariesFolderUI *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v6);
    v10 = v7;
    *(_QWORD *)v7 = &CUsersLibrariesFolderUI::`vftable';
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    v8 = CUsersLibrariesFolderUI::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IHomeGroupMachineWakeFlow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v7);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v10);
  return (unsigned int)v8;
}
