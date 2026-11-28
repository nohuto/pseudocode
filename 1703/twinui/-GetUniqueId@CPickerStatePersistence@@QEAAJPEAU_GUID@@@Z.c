/*
 * XREFs of ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1803BC7DC
 * Callers:
 *     ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x1803A0020 (-GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1803BCEEC (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z @ 0x1803BCF7C (-SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1803BD330 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1803BD510 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::GetUniqueId(CPickerStatePersistence *this, _GUID *pUniqueId)
{
  unsigned int v4; // edx
  HRESULT PersistenceKey; // ebx
  HKEY__ *obj; // rcx
  const wchar_t *v7; // rdx
  const wchar_t *v8; // r8
  HKEY__ *v9; // rcx
  CAutoHandle<HKEY__ *> shKey; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  _GUID v13; // [rsp+30h] [rbp-30h] BYREF
  _GUID uniqueId; // [rsp+40h] [rbp-20h] BYREF

  v12 = -2LL;
  *pUniqueId = GUID_NULL;
  shKey._obj = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, (unsigned int)pUniqueId, &shKey._obj) < 0
    || (PersistenceKey = SHRegGetGUID(shKey._obj, 0LL, L"UniqueId", pUniqueId), PersistenceKey < 0) )
  {
    obj = shKey._obj;
    shKey._obj = 0LL;
    if ( obj )
      RegCloseKey(obj);
    PersistenceKey = CPickerStatePersistence::_CreatePersistenceKey(this, v4, &shKey._obj);
    if ( PersistenceKey >= 0 )
    {
      PersistenceKey = CoCreateGuid(&uniqueId);
      if ( PersistenceKey >= 0 )
      {
        v13 = uniqueId;
        PersistenceKey = SHRegSetGUID(shKey._obj, v7, v8, &v13);
        if ( PersistenceKey >= 0 )
          *pUniqueId = uniqueId;
      }
    }
  }
  v9 = shKey._obj;
  shKey._obj = 0LL;
  if ( v9 )
    RegCloseKey(v9);
  return (unsigned int)PersistenceKey;
}
