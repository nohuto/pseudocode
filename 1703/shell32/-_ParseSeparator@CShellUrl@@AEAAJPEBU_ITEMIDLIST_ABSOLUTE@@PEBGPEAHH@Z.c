/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1678
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800E10B8 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E12B0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D618C (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800E098C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800E09C4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0B8C (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E12B0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  char *v9; // rbx
  int CanContinue; // edi
  struct IBindCtx *v11; // r8
  int v12; // r15d
  unsigned __int16 *v13; // r8
  int v15; // r14d

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  v12 = 0;
  if ( *a3 == 35 || (*a3 == 47 || *a3 == 92) && a3[1] )
  {
    v13 = a3 + 1;
    if ( *a3 == 35 )
      v13 = a3;
    CanContinue = CShellUrl::_ParseNextSegment((CCancelWithEvent **)this, a2, v13, a4, a5);
    if ( CanContinue < 0 && a4 )
      *(_DWORD *)a4 = 0;
    return (unsigned int)CanContinue;
  }
  if ( *a3 == 32 )
  {
    if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v11, 671088640) )
    {
LABEL_23:
      v15 = 0;
      if ( CanContinue < 0 )
        return (unsigned int)CanContinue;
      goto LABEL_16;
    }
LABEL_21:
    CanContinue = -2147467259;
    goto LABEL_23;
  }
  if ( !*a3 )
    goto LABEL_23;
  if ( *a3 != 47 && *a3 != 92 || a3[1] )
    goto LABEL_21;
  v12 = 1;
  v15 = 1;
LABEL_16:
  CShellUrl::_SetPidl((CShellUrl *)this, a2);
  if ( !v12 && *a3 )
    g_pfn_Str_SetPtrW(this + 4, a3);
  if ( a5 )
  {
    if ( !v15 )
      v9 = (char *)a3;
    CShellUrl::_GenDispNameFromPidl(this, v9);
  }
  return (unsigned int)CanContinue;
}
