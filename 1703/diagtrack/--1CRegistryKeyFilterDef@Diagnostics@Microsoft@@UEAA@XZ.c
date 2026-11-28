/*
 * XREFs of ??1CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013CE64
 * Callers:
 *     ??_ECRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013CF30 (--_ECRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@Z @ 0x18013B594 (-_Freenode@-$_List_buy@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::CRegistryKeyFilterDef::~CRegistryKeyFilterDef(
        Microsoft::Diagnostics::CRegistryKeyFilterDef *this)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rbx

  v2 = (char *)*((_QWORD *)this + 18);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 20) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  v3 = (char **)*((_QWORD *)this + 16);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*((_QWORD *)this + 16) + 8LL) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 17) = 0LL;
  if ( v4 != *((char **)this + 16) )
  {
    do
    {
      v5 = *(char **)v4;
      std::_List_buy<std::wstring>::_Freenode((__int64)v2, v4);
      v4 = v5;
    }
    while ( v5 != *((char **)this + 16) );
  }
  std::_Deallocate(*((char **)this + 16), 1uLL, 0x30uLL);
  std::wstring::_Tidy_deallocate_only((__int64)this + 80);
  std::wstring::_Tidy_deallocate_only((__int64)this + 48);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
