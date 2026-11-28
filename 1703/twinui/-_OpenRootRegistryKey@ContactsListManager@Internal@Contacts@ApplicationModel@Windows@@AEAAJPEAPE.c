/*
 * XREFs of ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1804E9318
 * Callers:
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804E8F0C (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1804E93DC (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY__ **phkeyRoot)
{
  LSTATUS Key; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rcx
  signed int v5; // ebx
  HKEY__ *obj; // rcx
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *dwDisposition; // [rsp+60h] [rbp+8h] BYREF
  CAutoHandle<HKEY__ *> shkeyLocalRoot; // [rsp+70h] [rbp+18h] BYREF

  dwDisposition = this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyLocalRoot);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &shkeyLocalRoot._obj,
          (LPDWORD)&dwDisposition);
  v5 = Key;
  if ( Key > 0 )
    v5 = (unsigned __int16)Key | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( (_DWORD)dwDisposition == 1 )
    {
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(
             v4,
             shkeyLocalRoot._obj);
      if ( v5 >= 0 )
      {
LABEL_8:
        obj = shkeyLocalRoot._obj;
        shkeyLocalRoot._obj = 0LL;
        *phkeyRoot = obj;
        goto LABEL_9;
      }
      RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ContactsMRU");
    }
    if ( v5 >= 0 )
      goto LABEL_8;
  }
LABEL_9:
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyLocalRoot);
  return (unsigned int)v5;
}
