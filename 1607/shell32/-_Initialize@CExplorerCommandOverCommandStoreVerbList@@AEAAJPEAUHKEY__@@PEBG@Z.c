/*
 * XREFs of ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180350CBC
 * Callers:
 *     ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z @ 0x1803502C0 (-SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_Initialize(
        void **this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = StrCmpICW(a3, L"|");
  v7 = L"Windows.separator";
  if ( v6 )
    v7 = a3;
  v8 = StringCchPrintfW(SubKey, 260LL, L"%ws\\%ws", L"Shell", v7);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    v9 = RegOpenKeyExW(a2, SubKey, 0, 9u, &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v8 = SHRegAllocData(hKey, 0LL, L"VerbList", 0x10000020u, this + 11, 0LL);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v8;
}
