/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18036AF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x18036B520 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036B6C8 (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  signed int Status; // esi
  bool v7; // bl
  bool BoolValueFromHKCUHKLM; // r15
  __int64 v9; // rcx
  int IsManaged; // eax
  __int64 v11; // rbx
  int KeyInfo; // eax
  char IsFirstFileOnEncryptableVolume; // al
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h] BYREF

  Status = 1;
  v7 = SHRestricted(REST_NOENCRYPTION) == 0;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  IsManaged = EdpGetIsManaged(v9);
  if ( *((_BYTE *)this + 80) || !v7 || IsManaged )
  {
    *((_BYTE *)this + 80) = 1;
  }
  else
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, (char *)this + 48) >= 0 )
    {
      v18 = 0LL;
      v11 = v16;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &v18) >= 0 )
      {
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 48LL))(v18, 0x2000LL, &v17) >= 0
          && (v17 & 0x2000) != 0 )
        {
          v15 = v18;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
          if ( (int)CEncryptionContextMenu::_StoreItemPath((char *)this - 8, &v15) >= 0 )
          {
            v15 = 0LL;
            KeyInfo = EfsClientGetKeyInfo((char *)this + 98, 2LL, &v15);
            Status = KeyInfo;
            if ( KeyInfo > 0 )
              Status = (unsigned __int16)KeyInfo | 0x80070000;
            if ( Status >= 0 )
            {
              if ( (unsigned int)(**(_DWORD **)(v15 + 8) - 5) <= 1 )
              {
                Status = EnterpriseDataGetStatus((char *)this + 98, &v19);
                if ( Status >= 0 && v19 != 2 )
                {
                  *((_BYTE *)this + 96) = 1;
                  *((_BYTE *)this + 81) = BoolValueFromHKCUHKLM;
                  IUnknown_Set((IUnknown **)this + 11, a3);
                  Status = 0;
                }
              }
              EfsClientFreeKeyInfo(v15);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    }
    if ( !*((_BYTE *)this + 96) && BoolValueFromHKCUHKLM )
    {
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16) >= 0
        && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, (char *)this + 48) >= 0 )
      {
        IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume((char *)this - 8, &v16);
        *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
        if ( IsFirstFileOnEncryptableVolume )
        {
          IUnknown_Set((IUnknown **)this + 11, a3);
          Status = 0;
        }
      }
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
  }
  return (unsigned int)Status;
}
