/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802F0890
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1802F0838 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802F31B4 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1802F6488 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        struct IShellFolder2 *this,
        const struct _GUID *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4,
        unsigned int a5,
        unsigned int a6)
{
  int i; // edi
  struct _DPA *lpVtbl; // rcx
  PVOID v12; // rbx
  _QWORD *v14; // rbx
  bool v15; // zf
  int v16; // edi

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      lpVtbl = (struct _DPA *)this[10].lpVtbl;
      v12 = lpVtbl ? g_pfn_DPA_GetPtr(lpVtbl, i) : 0LL;
      if ( !v12 )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)v12 + 3), a4) )
        return CMergedFldrNamespace::SetNamespace((void **)v12, this - 2, a2, a3, a4, a5, a6);
    }
  }
  v14 = DirectUI::HAllocAndZero((DirectUI *)0x450);
  if ( v14 )
  {
    v15 = LODWORD(this[18].lpVtbl) == 0;
    *v14 = 0LL;
    v14[3] = 0LL;
    *((_DWORD *)v14 + 272) = -1;
    *((_DWORD *)v14 + 10) = v15;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v16 = CMergedFldrNamespace::SetNamespace((void **)v14, this - 2, a2, a3, a4, a5, a6);
    if ( v16 >= 0 )
    {
      v16 = CMergedFolder::_SimpleAddNamespace((CMergedFolder *)&this[-2], (struct CMergedFldrNamespace *)v14);
      if ( v16 >= 0 )
        v14 = 0LL;
    }
    if ( v14 )
      CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
