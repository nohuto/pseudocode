/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180363B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180199654 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180474CA8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180474D70 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall ILCompareHiddenString(const _ITEMIDLIST_RELATIVE *pidl1, const _ITEMIDLIST_RELATIVE *pidl2, __int32 id)
{
  const _HIDDENITEMID *v5; // rsi
  int v6; // r8d
  const _HIDDENITEMID *v7; // rax
  const _HIDDENITEMID *v8; // rdi
  unsigned __int16 cb; // ax
  const CHAR *p_wVersion; // rdx
  const CHAR *v11; // rcx
  const _HIDDENITEMID *v13; // rbx
  unsigned int v14; // r8d
  wchar_t *v15; // rdx
  wchar_t *pszStr; // rcx
  int v17; // ebx
  ShStrW str; // [rsp+30h] [rbp-C8h] BYREF

  v5 = ILFindHiddenIDOn(pidl1, (IDLHID)id, id);
  v7 = ILFindHiddenIDOn(pidl2, (IDLHID)id, v6);
  v8 = v7;
  if ( !v5 )
    return -(v7 != 0LL);
  if ( !v7 )
    return 1;
  cb = v5[1].cb;
  if ( cb == v8[1].cb )
  {
    p_wVersion = (const CHAR *)&v8[1].wVersion;
    v11 = (const CHAR *)&v5[1].wVersion;
    if ( cb == 2 )
      return ualstrcmpW(v11, p_wVersion);
    else
      return lstrcmpA(v11, p_wVersion);
  }
  else
  {
    str._szDefaultBuffer[0] = 0;
    str._pszStr = (wchar_t *)&str;
    str._cchSize = 65;
    v13 = v8;
    if ( v5[1].cb == 1 )
      v13 = v5;
    ShStrW::Reset(&str);
    ShStrW::_SetStr(&str, (const char *)&v13[1].wVersion, v14);
    if ( v5[1].cb == 1 )
    {
      v15 = &v8[1].wVersion;
      pszStr = str._pszStr;
    }
    else
    {
      pszStr = &v5[1].wVersion;
      v15 = str._pszStr;
    }
    v17 = ualstrcmpW(pszStr, v15);
    ShStrW::Reset(&str);
    return v17;
  }
}
