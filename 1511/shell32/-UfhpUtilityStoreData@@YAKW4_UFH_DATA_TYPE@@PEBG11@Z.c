/*
 * XREFs of ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1805D6364
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x1805D611C (-UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 *     ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x1805D6230 (-UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z.c)
 *     ?UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x1805D6568 (-UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 */

__int64 __fastcall UfhpUtilityStoreData(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  BYTE *v7; // rsi
  unsigned int TopValue; // ebx
  int v9; // edi
  unsigned int AllocMultiSz; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  int Value; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[526]; // [rsp+72h] [rbp-8Eh] BYREF

  hKey = 0LL;
  Buffer = 0;
  memset_0(v17, 0, 0x206uLL);
  Value = 0;
  lpData = 0LL;
  v14 = 0;
  v7 = 0LL;
  TopValue = RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\UFH\\SHC",
               0,
               0xF003Fu,
               &hKey);
  if ( TopValue == 2 )
    TopValue = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\UFH\\SHC",
                 0,
                 0LL,
                 0,
                 0xF003Fu,
                 0LL,
                 &hKey,
                 0LL);
  if ( !TopValue )
  {
    TopValue = UfhpUtilityStoreDeleteAboveQuota(hKey);
    if ( !TopValue )
    {
      TopValue = UfhpGetTopValue((unsigned int *)&Value, hKey);
      if ( !TopValue )
      {
        v9 = Value;
        if ( _itow_s(Value, &Buffer, 0x104uLL, 10) )
        {
          TopValue = 1359;
        }
        else
        {
          AllocMultiSz = UfhpUtilityGetAllocMultiSz((unsigned __int16 **)&lpData, &v14, a2, a3, a4);
          v7 = lpData;
          TopValue = AllocMultiSz;
          if ( !AllocMultiSz )
          {
            TopValue = RegSetValueExW(hKey, &Buffer, 0, 7u, lpData, 2 * v14);
            if ( !TopValue )
            {
              RtlAcquireSRWLockExclusive(&stru_18070FC70);
              dword_18070FC68 = v9 + 1;
              RtlReleaseSRWLockExclusive(&stru_18070FC70);
            }
          }
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  return TopValue;
}
