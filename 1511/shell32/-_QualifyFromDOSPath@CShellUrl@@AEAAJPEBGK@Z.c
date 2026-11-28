/*
 * XREFs of ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EE654
 * Callers:
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EDE68 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EDB60 (-_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x1802EDBE4 (-_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z.c)
 */

__int64 __fastcall CShellUrl::_QualifyFromDOSPath(LPWSTR *this, WCHAR *a2)
{
  CShellUrl *v4; // rcx
  int CanContinue; // ebx
  struct IBindCtx *v6; // r8
  const ITEMIDLIST *v7; // rdx
  unsigned int v9; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-CCh] BYREF
  LPCWSTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-C0h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  lpsz = a2;
  v10 = 1;
  while ( 1 )
  {
    CanContinue = CShellUrl::_GetNextPossibleFullPath(v4, (char *)a2, &lpsz, (char *)v13, v9, &v10);
    if ( CanContinue >= 0 )
      break;
LABEL_10:
    if ( !v10 || (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
      goto LABEL_14;
  }
  if ( !(unsigned int)PathFindOnPathExW(v13, 0LL, 79LL)
    || (CanContinue = CShellUrl::_GeneratePidl((CShellUrl *)this, v13, 1), CanContinue < 0)
    || (v7 = (const ITEMIDLIST *)this[6],
        v11 = 0,
        _GetAttributesFromFolderAndIDList(0LL, v7, v6, 1610612736, &v11),
        v11 == 1610612736) )
  {
    if ( v10 )
      lpsz = CharNextW(lpsz);
    CanContinue = -2147467259;
    goto LABEL_10;
  }
  g_pfn_Str_SetPtrW(this + 4, lpsz);
LABEL_14:
  if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
