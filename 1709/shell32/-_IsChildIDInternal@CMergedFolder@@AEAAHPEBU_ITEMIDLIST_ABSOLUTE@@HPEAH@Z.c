/*
 * XREFs of ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1802F38C4
 * Callers:
 *     ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802F0200 (-IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1802F1320 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F2B88 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_IsChildIDInternal(
        CMergedFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        int *a4)
{
  unsigned int v4; // esi
  char *v9; // rbp
  int i; // edi
  struct _DPA *v11; // rcx
  PVOID v12; // rbx

  v4 = 0;
  if ( a2 )
  {
    v9 = 0LL;
    for ( i = 0; !v4 || a4; ++i )
    {
      v11 = (struct _DPA *)*((_QWORD *)this + 12);
      v12 = v11 ? g_pfn_DPA_GetPtr(v11, i) : 0LL;
      if ( !v12 )
        break;
      if ( ILIsParent(*((char **)v12 + 3), a2, a3) )
      {
        v4 = 1;
        if ( !v9 || ILIsParent(v9, *((_WORD **)v12 + 3), 0) )
        {
          v9 = (char *)*((_QWORD *)v12 + 3);
          if ( a4 )
            *a4 = i;
        }
      }
    }
  }
  return v4;
}
