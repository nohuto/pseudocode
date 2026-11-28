/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801358E0
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180135174 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EE224 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180135F14 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801360EC (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  int CanContinue; // edi
  struct IBindCtx *v10; // r8
  int v11; // ebp
  unsigned int v13[10]; // [rsp+30h] [rbp-28h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  v11 = 0;
  if ( *a3 == 35 )
    goto LABEL_8;
  if ( (*a3 == 47 || *a3 == 92) && a3[1] )
  {
    if ( *a3 != 35 )
      ++a3;
LABEL_8:
    CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, a3, a4, a5);
    if ( CanContinue < 0 && a4 )
      *(_DWORD *)a4 = 0;
    return (unsigned int)CanContinue;
  }
  if ( *a3 != 32 )
  {
    if ( !*a3 )
      goto LABEL_16;
    if ( (*a3 == 47 || *a3 == 92) && !a3[1] )
    {
      v11 = 1;
      goto LABEL_16;
    }
    return (unsigned int)-2147467259;
  }
  v13[0] = 0;
  _GetAttributesFromFolderAndIDList(0LL, a2, v10, 671088640, v13);
  if ( v13[0] )
    return (unsigned int)-2147467259;
LABEL_16:
  CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
  if ( !v11 && *a3 )
    g_pfn_Str_SetPtrW(this + 4, a3);
  if ( a5 )
  {
    if ( v11 )
      a3 = 0LL;
    CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, a3);
  }
  return (unsigned int)CanContinue;
}
