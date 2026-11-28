/*
 * XREFs of ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180111280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C4198 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Com.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801FD060 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802D6844 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::QueryContextMenu(
        IUnknown **this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int ContextMenu; // edi
  void **v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  ContextMenu = 0;
  if ( (a6 & 1) == 0 && *((_BYTE *)this + 89) )
  {
    v19 = 0LL;
    v11 = (void **)Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(&v19);
    if ( IUnknown_QueryService(this[3], &IID_IShellLinkW, &GUID_000214f9_0000_0000_c000_000000000046, v11) < 0 )
    {
      ContextMenu = CContextMenuExtensionImpl::QueryContextMenu((CContextMenuExtensionImpl *)this, a2, a3, a4, a5, a6);
      if ( *((_DWORD *)this + 14) == 1 )
      {
        if ( *((_BYTE *)this + 89) )
        {
          v18 = 0LL;
          v17 = 0LL;
          v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageServices>>(&v18);
          if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                      this[12],
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      v12) >= 0 )
          {
            v13 = v18;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, &v17) >= 0 )
            {
              v16 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 48LL))(v17, 0x2000LL, &v16) >= 0 )
                DeleteMenu(a2, a4 + ((v16 & 0x2000) == 0), 0);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        }
      }
    }
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return ContextMenu;
}
