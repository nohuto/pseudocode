/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18010F420
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x18010F91C (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18010FABC (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 *     EdpGetEdpEnforcementLevel2 @ 0x18010FC58 (EdpGetEdpEnforcementLevel2.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BD96C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  signed int v6; // esi
  bool v7; // bl
  bool BoolValueFromHKCUHKLM; // r15
  NTSTATUS EdpEnforcementLevel2; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  int KeyInfo; // eax
  __int64 v13; // r8
  char IsFirstFileOnEncryptableVolume; // al
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v6 = 1;
  v7 = SHRestricted(REST_NOENCRYPTION) == 0;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  v17 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v17);
  RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( *((_BYTE *)this + 80) || !v7 || !BoolValueFromHKCUHKLM || v17 )
  {
    *((_BYTE *)this + 80) = 1;
  }
  else
  {
    v19 = 0LL;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v19);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v10) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 56LL))(v19, (char *)this + 48) >= 0 )
    {
      v18 = 0LL;
      v11 = v19;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &v18) >= 0 )
      {
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 48LL))(v18, 0x2000LL, &v17) >= 0
          && (v17 & 0x2000) != 0
          && (v16 = v18,
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16),
              (int)CEncryptionContextMenu::_StoreItemPath((char *)this - 8, &v16) >= 0) )
        {
          v16 = 0LL;
          KeyInfo = EfsClientGetKeyInfo((char *)this + 96, 2LL, &v16);
          v6 = KeyInfo;
          if ( KeyInfo > 0 )
            v6 = (unsigned __int16)KeyInfo | 0x80070000;
          if ( v6 >= 0 )
          {
            v13 = v16;
            if ( (unsigned int)(**(_DWORD **)(v16 + 8) - 5) > 1 )
            {
              *((_BYTE *)this + 81) = 1;
              IUnknown_Set((IUnknown **)this + 11, a3);
              v13 = v16;
              v6 = 0;
            }
            EfsClientFreeKeyInfo(v13);
          }
        }
        else
        {
          IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(
                                             (char *)this - 8,
                                             &v19);
          *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
          if ( IsFirstFileOnEncryptableVolume )
          {
            IUnknown_Set((IUnknown **)this + 11, a3);
            v6 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
  }
  return (unsigned int)v6;
}
