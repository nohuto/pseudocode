/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D670C
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800D6164 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D635C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D3D60 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D5A3C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800D5A74 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5C3C (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D635C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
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
  unsigned __int16 *v12; // r8
  int v14; // ebp
  unsigned int v15[10]; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *a3 == 35 || (*a3 == 47 || *a3 == 92) && a3[1] )
  {
    v12 = a3 + 1;
    if ( *a3 == 35 )
      v12 = a3;
    CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, v12, a4, a5);
    if ( CanContinue < 0 && a4 )
      *(_DWORD *)a4 = 0;
    return (unsigned int)CanContinue;
  }
  if ( *a3 == 32 )
  {
    v15[0] = 0;
    _GetAttributesFromFolderAndIDList(0LL, a2, v11, 671088640, v15);
    if ( !v15[0] )
    {
LABEL_23:
      v14 = 0;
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
  v14 = 1;
LABEL_16:
  CShellUrl::_SetPidl((CShellUrl *)this, a2);
  if ( !v14 && *a3 )
    g_pfn_Str_SetPtrW(this + 4, a3);
  if ( a5 )
  {
    if ( !v14 )
      v9 = (char *)a3;
    CShellUrl::_GenDispNameFromPidl(this, v9);
  }
  return (unsigned int)CanContinue;
}
