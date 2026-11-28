/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAXPEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@0@Z @ 0x1802D6540
 * Callers:
 *     ??1?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@QEAA@XZ @ 0x1802CB5BC (--1-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator@V-$unique.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1802D776C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1802D8E90 (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Destroy(
        __int64 a1,
        LPVOID *a2,
        LPVOID *a3)
{
  LPVOID *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *v4 )
        CoTaskMemFree(*v4);
      ++v4;
    }
    while ( v4 != a3 );
  }
}
