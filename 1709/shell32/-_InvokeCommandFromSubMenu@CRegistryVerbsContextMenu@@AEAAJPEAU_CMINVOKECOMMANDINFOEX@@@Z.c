/*
 * XREFs of ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18029B080
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004A8F0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x18029A878 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v4; // esi
  int i; // ebx
  _DWORD *v6; // rax
  _QWORD *ItemPtr; // rax
  __int64 v8; // r15
  unsigned int lpVerb; // edi
  unsigned int v10; // ecx

  v4 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    CRegistryVerbsContextMenu::_EnsureSubMenuHandler(this, i);
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
    v8 = ItemPtr[22];
    if ( v8 )
    {
      if ( a2->lpVerb >= (LPCSTR)0x10000 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v8 + 32LL))(
               ItemPtr[22],
               a2);
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        lpVerb = (unsigned int)a2->lpVerb;
        v10 = *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i) + 42);
        if ( lpVerb >= v10 && lpVerb < v10 + 16 )
        {
          a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb - v10);
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v8 + 32LL))(
                                 v8,
                                 a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
