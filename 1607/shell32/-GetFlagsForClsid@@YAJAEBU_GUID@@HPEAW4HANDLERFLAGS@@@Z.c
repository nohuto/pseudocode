/*
 * XREFs of ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x1801927F4
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     ??0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z @ 0x1801929EC (--0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z.c)
 *     ?IsSet@CClsidFlagChecker@@QEAAJPEBG@Z @ 0x180192A18 (-IsSet@CClsidFlagChecker@@QEAAJPEBG@Z.c)
 *     ??1CClsidFlagChecker@@QEAA@XZ @ 0x180192ABC (--1CClsidFlagChecker@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFlagsForClsid(const struct _GUID *a1, unsigned int a2, enum HANDLERFLAGS *a3)
{
  int v5; // r9d
  __int64 v6; // r9
  _BYTE v8[40]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[40]; // [rsp+48h] [rbp-40h] BYREF

  CClsidFlagChecker::CClsidFlagChecker(v8, a1, 0LL, a2);
  if ( !v5 )
  {
    if ( CClsidFlagChecker::IsSet((CClsidFlagChecker *)v8, L"EnableProcessIsolation") )
      goto LABEL_3;
LABEL_12:
    *(_DWORD *)a3 |= 4u;
    goto LABEL_3;
  }
  if ( CClsidFlagChecker::IsSet((CClsidFlagChecker *)v8, L"DisableProcessIsolation") )
    goto LABEL_12;
LABEL_3:
  CClsidFlagChecker::CClsidFlagChecker(v9, a1, 1LL, v6);
  if ( !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v8, L"NoOplock")
    || !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v9, L"NoOplock") )
  {
    *(_DWORD *)a3 |= 8u;
  }
  if ( !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v8, L"UseInProcHandlerCache") )
    *(_DWORD *)a3 |= 0x10000u;
  if ( !CClsidFlagChecker::IsSet((CClsidFlagChecker *)v8, L"UseOutOfProcHandlerCache") )
    *(_DWORD *)a3 |= 0x20000u;
  CClsidFlagChecker::~CClsidFlagChecker((CClsidFlagChecker *)v9);
  CClsidFlagChecker::~CClsidFlagChecker((CClsidFlagChecker *)v8);
  return 0LL;
}
