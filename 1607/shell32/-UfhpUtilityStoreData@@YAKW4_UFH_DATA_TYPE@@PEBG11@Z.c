/*
 * XREFs of ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x180581D28
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180581AE0 (-UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 *     ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x180581BF4 (-UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z.c)
 *     ?UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180581F14 (-UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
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
  wchar_t Buffer[264]; // [rsp+70h] [rbp-90h] BYREF

  hKey = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  Value = 0;
  v7 = 0LL;
  v14 = 0;
  lpData = 0LL;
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
        if ( _itow_s(Value, Buffer, 0x104uLL, 10) )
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
            TopValue = RegSetValueExW(hKey, Buffer, 0, 7u, lpData, 2 * v14);
            if ( !TopValue )
            {
              RtlAcquireSRWLockExclusive(&stru_1806BCB68);
              dword_1806BCB60 = v9 + 1;
              RtlReleaseSRWLockExclusive(&stru_1806BCB68);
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
