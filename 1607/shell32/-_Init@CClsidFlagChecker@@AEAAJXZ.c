/*
 * XREFs of ?_Init@CClsidFlagChecker@@AEAAJXZ @ 0x180192900
 * Callers:
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x180192A18 (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CClsidFlagChecker::_Init(CClsidFlagChecker *this)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-138h] BYREF
  WCHAR SubKey[104]; // [rsp+80h] [rbp-E8h] BYREF

  if ( *((_DWORD *)this + 8) != -2147221497 )
    return *((unsigned int *)this + 8);
  v3 = -StringFromGUID2((const GUID *const)this, sz, 39);
  *((_DWORD *)this + 8) = v3 == 0 ? 0x80004005 : 0;
  if ( !v3 )
    return *((unsigned int *)this + 8);
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = StringCchPrintfW(SubKey, 103LL, L"CLSID\\%s", sz);
LABEL_6:
    *((_DWORD *)this + 8) = v4;
    goto LABEL_7;
  }
  if ( *((_DWORD *)this + 4) == 1 )
  {
    v4 = StringCchPrintfW(SubKey, 103LL, L"ExplorerCLSIDFlags\\%s", sz);
    goto LABEL_6;
  }
  *((_DWORD *)this + 8) = -2147023728;
LABEL_7:
  if ( *((int *)this + 8) >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 3);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    *((_DWORD *)this + 8) = v5;
  }
  return *((unsigned int *)this + 8);
}
