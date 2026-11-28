/*
 * XREFs of ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1802F63A8
 * Callers:
 *     ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802F29F0 (-IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1802F3C90 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F55D0 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F68D0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 */

__int64 __fastcall CMergedFolder::_IsChildIDInternal(
        CMergedFolder *this,
        LPCITEMIDLIST pidl2,
        BOOL fImmediate,
        int *a4)
{
  unsigned int v4; // edi
  const ITEMIDLIST *v9; // rbp
  int i; // ebx
  struct CMergedFldrNamespace *v11; // rax
  struct CMergedFldrNamespace *v12; // rsi

  v4 = 0;
  if ( pidl2 )
  {
    v9 = 0LL;
    for ( i = 0; !v4 || a4; ++i )
    {
      v11 = CMergedFolder::_Namespace(this, i);
      v12 = v11;
      if ( !v11 )
        break;
      if ( ILIsParent(*((LPCITEMIDLIST *)v11 + 3), pidl2, fImmediate) )
      {
        v4 = 1;
        if ( !v9 || ILIsParent(v9, *((LPCITEMIDLIST *)v12 + 3), 0) )
        {
          v9 = (const ITEMIDLIST *)*((_QWORD *)v12 + 3);
          if ( a4 )
            *a4 = i;
        }
      }
    }
  }
  return v4;
}
