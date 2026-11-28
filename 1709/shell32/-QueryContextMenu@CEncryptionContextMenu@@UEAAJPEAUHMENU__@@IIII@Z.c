/*
 * XREFs of ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18010F640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BD96C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801FE200 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18038E2EC (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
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
  __int64 v12; // rax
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
          v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v18);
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
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v18);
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
