/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x1803E3754
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803E2CA0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803E3CAC (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z @ 0x1803E2FFC (-ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803E3CAC (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F56D8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromEnumCommand(
        IUnknown **this,
        struct IEnumExplorerCommand *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  int v12; // eax
  int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // rbx
  HKEY v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-A1h]
  __int64 v19; // [rsp+68h] [rbp-59h] BYREF
  int v20; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v21; // [rsp+74h] [rbp-4Dh] BYREF
  __int64 v22; // [rsp+78h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-41h] BYREF
  int v24; // [rsp+88h] [rbp-39h] BYREF
  int v25; // [rsp+8Ch] [rbp-35h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int16 *v27; // [rsp+98h] [rbp-29h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-21h]
  __int64 v29; // [rsp+A8h] [rbp-19h]

  v21 = a7;
  v25 = 0;
  v20 = 0;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(struct IEnumExplorerCommand *, __int64, __int64 *))a2->lpVtbl->Next)(a2, 1LL, &v19);
    v14 = v21;
    if ( v12 || v21 > a6 )
      break;
    v20 = 0;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v24) >= 0
      && (v24 & 0x4000) != 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
             v19,
             &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v22) >= 0 )
      {
        hKey = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v15 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        if ( (*(int (__fastcall **)(__int64, HKEY *, unsigned __int16 **))(*(_QWORD *)v15 + 32LL))(v15, &hKey, &v27) >= 0
          && ShouldDisableAppHostedViewSubCommand((char *)v27) )
        {
          v20 |= 8u;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v16 = hKey;
        hKey = 0LL;
        if ( v16 )
          RegCloseKey(v16);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    }
    LODWORD(v18) = a5;
    CFolderMenu::_InsertCommandToMenu(this, v19, a3, a4, v18, a6, v21, &v25, &v20, 1, &v21);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (v20 & 4) != 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a4, v13);
    v14 = v21;
  }
  *a8 = v14;
  return 0LL;
}
