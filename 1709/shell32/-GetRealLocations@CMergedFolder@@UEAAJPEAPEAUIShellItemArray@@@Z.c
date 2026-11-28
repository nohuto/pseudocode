/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802EFC00
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x1801E2124 (-CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  unsigned int ShellItemArrayFromAliasNamespaces; // esi
  _DWORD *v5; // rax
  int v6; // ecx
  struct IShellFolder ***v7; // rbx
  int i; // esi
  void **Ptr; // rax
  int v10; // ecx
  struct _DPA *v11; // rcx
  _QWORD *v12; // rax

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
        Ptr = (void **)*((_QWORD *)this + 3);
        v10 = Ptr ? *(_DWORD *)Ptr : 0;
        if ( i >= v10 )
          break;
        if ( Ptr )
          Ptr = (void **)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), i);
        if ( DPA_InsertPtr((HDPA)v7, 0x7FFFFFFF, *Ptr) != -1 )
        {
          v11 = (struct _DPA *)*((_QWORD *)this + 3);
          if ( v11 )
            v12 = g_pfn_DPA_GetPtr(v11, i);
          else
            v12 = 0LL;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 8LL))(*v12);
        }
      }
      ShellItemArrayFromAliasNamespaces = CreateShellItemArrayFromAliasNamespaces(*(_DWORD *)v7, v7[1], a2);
      g_pfn_DPA_DestroyCallback((HDPA)v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    }
  }
  return ShellItemArrayFromAliasNamespaces;
}
