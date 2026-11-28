/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x18024457C
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180241EC0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180243908 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

_BOOL8 __fastcall CEnumHandlers::_NextOpenWithList(
        const unsigned __int16 **this,
        struct OWL *a2,
        struct CAssocHandler **a3)
{
  BOOL v6; // edi
  DWORD v7; // edx
  HKEY v8; // rcx
  int v9; // eax
  DWORD cchValueName[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-248h] BYREF

  *a3 = 0LL;
  v6 = 0;
  while ( *(_QWORD *)a2 )
  {
    if ( v6 )
      break;
    v7 = *((_DWORD *)a2 + 2);
    v8 = *(HKEY *)a2;
    v9 = *((_DWORD *)a2 + 3) + 1;
    cchValueName[0] = 260;
    if ( (v9 & 0xFFFFFFFB) != 0
       ? RegEnumValueW(v8, v7, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL)
       : RegEnumKeyExW(v8, v7, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL) )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_QWORD *)a2 = 0LL;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      v6 = (int)_CreateAssocHandler(*((_DWORD *)a2 + 3), this[2], ValueName, a3) >= 0;
    }
  }
  return v6;
}
