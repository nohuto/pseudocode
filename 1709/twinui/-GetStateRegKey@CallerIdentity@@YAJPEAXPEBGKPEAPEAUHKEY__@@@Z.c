/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18007D1C0
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1800107AC (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     _lambda_2653779511ef6ca074efc7050a5d5314_::operator() @ 0x18006949C (_lambda_2653779511ef6ca074efc7050a5d5314_--operator().c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180387C08 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180387DE8 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetStateRegKey(
        void *hState,
        const wchar_t *pszSubKey,
        REGSAM samDesired,
        HKEY__ **phKey)
{
  signed int Error; // edi
  unsigned int v9; // edx
  void *v10; // rcx
  LSTATUS v11; // eax
  LSTATUS Key; // eax
  LSTATUS v14; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  CMemString<CMemString_PolicyCoTaskMem> spszAppKey; // [rsp+50h] [rbp-20h] BYREF
  CAutoHandle<HKEY__ *> shKeyRoot; // [rsp+58h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shKeyBase; // [rsp+60h] [rbp-10h] BYREF
  unsigned int cch; // [rsp+A8h] [rbp+38h] BYREF

  *phKey = 0LL;
  cch = 0;
  if ( (unsigned int)GetSystemAppDataKey(hState, 0LL, 0LL, &cch) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && cch )
    {
      spszAppKey._psz = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, cch, (unsigned __int64)phkResult, &spszAppKey._psz);
      if ( Error >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shKeyRoot);
        if ( (unsigned int)GetSystemAppDataKey(hState, &shKeyRoot, spszAppKey._psz, &cch)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( pszSubKey )
          {
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shKeyBase);
            v11 = RegOpenKeyExW(shKeyRoot._obj, spszAppKey._psz, 0, 0x2001Fu, &shKeyBase._obj);
            Error = v11;
            if ( v11 > 0 )
              Error = (unsigned __int16)v11 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(shKeyBase._obj, pszSubKey, 0, 0LL, 0, samDesired, 0LL, phKey, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shKeyBase);
          }
          else
          {
            v14 = RegOpenKeyExW(shKeyRoot._obj, spszAppKey._psz, 0, samDesired, phKey);
            Error = v14;
            if ( v14 > 0 )
              Error = (unsigned __int16)v14 | 0x80070000;
          }
        }
        CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shKeyRoot);
      }
      CoTaskMemFree(spszAppKey._psz);
    }
  }
  return (unsigned int)Error;
}
