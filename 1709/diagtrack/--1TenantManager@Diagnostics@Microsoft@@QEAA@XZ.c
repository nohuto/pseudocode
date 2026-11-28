/*
 * XREFs of ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F218
 * Callers:
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064304 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18013FD88 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18013FD88.c)
 */

void __fastcall Microsoft::Diagnostics::TenantManager::~TenantManager(char **this)
{
  char *v1; // rsi
  char *v3; // rbx
  char *v4; // rax
  char *i; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  v3 = *(char **)*this;
  while ( v3 != v1 )
  {
    (*(void (__fastcall **)(__int64))(**((_QWORD **)v3 + 8) + 48LL))(*((_QWORD *)v3 + 8));
    if ( !v3[25] )
    {
      v4 = (char *)*((_QWORD *)v3 + 2);
      if ( v4[25] )
      {
        for ( i = (char *)*((_QWORD *)v3 + 1); !i[25] && v3 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v4;
          v4 = *(char **)v4;
        }
        while ( !v4[25] );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::erase(
    this,
    &v6,
    *(_QWORD *)*this,
    *this);
  std::_Deallocate(*this, 1uLL, 0x48uLL);
}
