/*
 * XREFs of ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1804A324C
 * Callers:
 *     ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x180485CA0 (-GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800D5CDC (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z @ 0x1804A3974 (-SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1804A3D10 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1804A3ED8 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::GetUniqueId(CPickerStatePersistence *this, LPCLSID pclsid)
{
  HRESULT PersistenceKey; // ebx
  unsigned int v5; // edx
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  HKEY v9[2]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v10; // [rsp+30h] [rbp-30h] BYREF
  GUID pguid; // [rsp+40h] [rbp-20h] BYREF

  v9[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *pclsid = GUID_NULL;
  v9[0] = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, (unsigned int)pclsid, v9) < 0
    || (PersistenceKey = SHRegGetGUID(v9[0], 0LL, (const WCHAR *)L"UniqueId", pclsid), PersistenceKey < 0) )
  {
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v9);
    PersistenceKey = CPickerStatePersistence::_CreatePersistenceKey(this, v5, v9);
    if ( PersistenceKey >= 0 )
    {
      PersistenceKey = CoCreateGuid(&pguid);
      if ( PersistenceKey >= 0 )
      {
        v10 = pguid;
        PersistenceKey = SHRegSetGUID(v9[0], v6, v7, &v10);
        if ( PersistenceKey >= 0 )
          *pclsid = pguid;
      }
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v9);
  return (unsigned int)PersistenceKey;
}
