/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802F1E10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x1801E0B48 (-CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // esi
  _DWORD *v5; // rax
  int v6; // ecx
  struct IShellFolder ***v7; // rbx
  int i; // esi
  _DWORD *v9; // rax
  struct _DPA *v10; // rcx
  void **Ptr; // rax
  struct _DPA *v12; // rcx
  _QWORD *v13; // rax

  *a2 = 0LL;
  ShellItemArrayFromAliasNamespaces = -2147467259;
  if ( *((_QWORD *)this + 2) && !*((_QWORD *)this + 9) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 3);
    v6 = v5 ? *v5 : 0;
    v7 = (struct IShellFolder ***)g_pfn_DPA_Create(v6);
    ShellItemArrayFromAliasNamespaces = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v9 = (_DWORD *)*((_QWORD *)this + 3);
        if ( v9 )
          LODWORD(v9) = *v9;
        if ( i >= (int)v9 )
          break;
        v10 = (struct _DPA *)*((_QWORD *)this + 3);
        if ( v10 )
          Ptr = (void **)g_pfn_DPA_GetPtr(v10, i);
        else
          Ptr = 0LL;
        if ( DPA_InsertPtr((HDPA)v7, 0x7FFFFFFF, *Ptr) != -1 )
        {
          v12 = (struct _DPA *)*((_QWORD *)this + 3);
          if ( v12 )
            v13 = g_pfn_DPA_GetPtr(v12, i);
          else
            v13 = 0LL;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 8LL))(*v13);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(_DWORD *)v7, v7[1], a2);
      g_pfn_DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    }
  }
  return ShellItemArrayFromAliasNamespaces;
}
