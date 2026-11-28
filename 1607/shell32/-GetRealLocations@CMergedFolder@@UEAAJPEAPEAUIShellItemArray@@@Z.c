/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180387970
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x180299124 (-CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x18038BBD4 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // edi
  CMergedFolder *v4; // rsi
  int v5; // eax
  struct IShellFolder ***v6; // rbx
  int i; // edi
  CMergedFolder *v8; // rcx
  void **v9; // rax
  struct CMergedFldrNamespace *v10; // rax

  *a2 = 0LL;
  ShellItemArrayFromAliasNamespaces = -2147467259;
  if ( *((_QWORD *)this + 2) && !*((_QWORD *)this + 9) )
  {
    v4 = (CMergedFolder *)((char *)this - 72);
    v5 = CMergedFolder::_NamespaceCount((CMergedFolder *)((char *)this - 72));
    v6 = (struct IShellFolder ***)g_pfn_DPA_Create(v5);
    if ( v6 )
    {
      for ( i = 0; i < (int)CMergedFolder::_NamespaceCount(v4); ++i )
      {
        v9 = (void **)CMergedFolder::_Namespace(v8, i);
        if ( DPA_InsertPtr((HDPA)v6, 0x7FFFFFFF, *v9) != -1 )
        {
          v10 = CMergedFolder::_Namespace(v4, i);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 8LL))(*(_QWORD *)v10);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(_DWORD *)v6, v6[1], a2);
      g_pfn_DPA_DestroyCallback((HDPA)v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return ShellItemArrayFromAliasNamespaces;
}
