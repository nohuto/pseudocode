/*
 * XREFs of ?_Init@CClsidFlagChecker@@AEAAJXZ @ 0x180525384
 * Callers:
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x18052528C (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CClsidFlagChecker::_Init(CClsidFlagChecker *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-138h] BYREF
  WCHAR SubKey[104]; // [rsp+80h] [rbp-E8h] BYREF

  if ( *((_DWORD *)this + 8) != -2147221497 )
    return *((unsigned int *)this + 8);
  v2 = -StringFromGUID2((const GUID *const)this, sz, 39);
  *((_DWORD *)this + 8) = v2 == 0 ? 0x80004005 : 0;
  if ( !v2 )
    return *((unsigned int *)this + 8);
  if ( !*((_DWORD *)this + 4) )
  {
    v3 = StringCchPrintfW(SubKey, 103LL, L"CLSID\\%s", sz);
LABEL_7:
    *((_DWORD *)this + 8) = v3;
    goto LABEL_9;
  }
  if ( *((_DWORD *)this + 4) == 1 )
  {
    v3 = StringCchPrintfW(SubKey, 103LL, L"ExplorerCLSIDFlags\\%s", sz);
    goto LABEL_7;
  }
  *((_DWORD *)this + 8) = -2147023728;
LABEL_9:
  if ( *((int *)this + 8) >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 3);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    *((_DWORD *)this + 8) = v4;
  }
  return *((unsigned int *)this + 8);
}
