/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180151A04
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18015188C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1804A3D10 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1804A3ED8 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        CallerIdentity *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  REGSAM samDesired; // r12d
  int Error; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  LSTATUS v11; // eax
  LSTATUS Key; // eax
  LSTATUS v14; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY v18[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v19 = 0;
  samDesired = (unsigned int)a3;
  if ( (unsigned int)GetSystemAppDataKey(this, 0LL, 0LL, &v19) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v19 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, v19, (__int64)phkResult, (unsigned __int16 **)&lpSubKey);
      if ( Error >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
        if ( (unsigned int)GetSystemAppDataKey(this, &hKey, lpSubKey, &v19)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( a2 )
          {
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v18);
            v11 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, v18);
            Error = v11;
            if ( v11 > 0 )
              Error = (unsigned __int16)v11 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v18[0], a2, 0, 0LL, 0, samDesired, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v18);
          }
          else
          {
            v14 = RegOpenKeyExW(hKey, lpSubKey, 0, samDesired, a4);
            Error = v14;
            if ( v14 > 0 )
              Error = (unsigned __int16)v14 | 0x80070000;
          }
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
      }
      CoTaskMemFree((LPVOID)lpSubKey);
    }
  }
  return (unsigned int)Error;
}
