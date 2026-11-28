/*
 * XREFs of ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1803BD330
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1803BC7DC (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803BCB08 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1800248C4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1803BD708 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerStatePersistence::_CreatePersistenceKey(
        CPickerStatePersistence *this,
        unsigned int phKey,
        HKEY__ **regsam)
{
  int StateHandle; // ebx
  LSTATUS Key; // eax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  HKEY__ *obj; // rcx
  HKEY__ *v10; // rcx
  HKEY__ *v11; // rcx
  CAutoHandle<HKEY__ *> shKeyBase; // [rsp+50h] [rbp-20h] BYREF
  void *hState[3]; // [rsp+58h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shKeyAppBase; // [rsp+A0h] [rbp+30h] BYREF
  CAutoHandle<HKEY__ *> shKeyPickerBase; // [rsp+A8h] [rbp+38h] BYREF

  hState[1] = (void *)-2LL;
  *regsam = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle(this, hState);
  if ( StateHandle >= 0 )
  {
    shKeyBase._obj = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(hState[0], 0LL, 0x2001Fu, &shKeyBase._obj);
    if ( StateHandle >= 0 )
    {
      shKeyPickerBase._obj = 0LL;
      Key = RegCreateKeyExW(
              shKeyBase._obj,
              L"PersistedPickerData",
              0,
              0LL,
              0,
              0x2001Fu,
              0LL,
              &shKeyPickerBase._obj,
              0LL);
      StateHandle = Key;
      if ( Key > 0 )
        StateHandle = (unsigned __int16)Key | 0x80070000;
      if ( StateHandle >= 0 )
      {
        shKeyAppBase._obj = 0LL;
        v7 = RegCreateKeyExW(
               shKeyPickerBase._obj,
               this->_spszAppId._psz,
               0,
               0LL,
               0,
               0x2001Fu,
               0LL,
               &shKeyAppBase._obj,
               0LL);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          v8 = RegCreateKeyExW(
                 shKeyAppBase._obj,
                 this->_spszSettingsIdentifier._psz,
                 0,
                 0LL,
                 0,
                 0x2001Fu,
                 0LL,
                 regsam,
                 0LL);
          StateHandle = v8;
          if ( v8 > 0 )
            StateHandle = (unsigned __int16)v8 | 0x80070000;
        }
        obj = shKeyAppBase._obj;
        shKeyAppBase._obj = 0LL;
        if ( obj )
          RegCloseKey(obj);
      }
      v10 = shKeyPickerBase._obj;
      shKeyPickerBase._obj = 0LL;
      if ( v10 )
        RegCloseKey(v10);
    }
    CloseState(hState[0]);
    v11 = shKeyBase._obj;
    shKeyBase._obj = 0LL;
    if ( v11 )
      RegCloseKey(v11);
  }
  return (unsigned int)StateHandle;
}
