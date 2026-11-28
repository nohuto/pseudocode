/*
 * XREFs of ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18036A640
 * Callers:
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x180369F90 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180143B5C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x180369E44 (-_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x180369EC8 (-_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z.c)
 */

__int64 __fastcall CShellUrl::_QualifyFromDOSPath(CShellUrl *this, WCHAR *a2)
{
  CShellUrl *v4; // rcx
  int CanContinue; // ebx
  struct IBindCtx *v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-248h]
  int v9; // [rsp+30h] [rbp-238h] BYREF
  LPCWSTR lpsz; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-228h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  lpsz = a2;
  v9 = 1;
  while ( 1 )
  {
    CanContinue = CShellUrl::_GetNextPossibleFullPath(v4, (char *)a2, &lpsz, (char *)v11, v8, &v9);
    if ( CanContinue >= 0 )
      break;
LABEL_10:
    if ( !v9 || (int)CShellUrl::_CanContinue(this) < 0 )
      goto LABEL_14;
  }
  if ( !(unsigned int)PathFindOnPathExW(v11, 0LL, 79LL)
    || (CanContinue = CShellUrl::_GeneratePidl(this, v11, 1), CanContinue < 0)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const struct _ITEMIDLIST_RELATIVE **)this + 6), v6, 1610612736) == 1610612736 )
  {
    if ( v9 )
      lpsz = CharNextW(lpsz);
    CanContinue = -2147467259;
    goto LABEL_10;
  }
  g_pfn_Str_SetPtrW((LPWSTR *)this + 4, lpsz);
LABEL_14:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
