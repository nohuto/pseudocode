/*
 * XREFs of ??1CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013F7AC
 * Callers:
 *     ??_ECSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013F8F0 (--_ECSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@Z @ 0x18013B594 (-_Freenode@-$_List_buy@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::CSinglePropertyFilterDef::~CSinglePropertyFilterDef(
        Microsoft::Diagnostics::CSinglePropertyFilterDef *this)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rsi

  v2 = (char *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 29) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  v3 = (char **)*((_QWORD *)this + 25);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*((_QWORD *)this + 25) + 8LL) = *((_QWORD *)this + 25);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 != *((char **)this + 25) )
  {
    do
    {
      v5 = *(char **)v4;
      std::_List_buy<std::wstring>::_Freenode((__int64)v2, v4);
      v4 = v5;
    }
    while ( v5 != *((char **)this + 25) );
  }
  std::_Deallocate(*((char **)this + 25), 1uLL, 0x30uLL);
  std::wstring::_Tidy_deallocate_only((__int64)this + 152);
  std::wstring::_Tidy_deallocate_only((__int64)this + 112);
  v6 = *((_QWORD *)this + 11);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 12);
    while ( v6 != v7 )
    {
      std::wstring::_Tidy_deallocate_only(v6);
      v6 += 40LL;
    }
    std::_Deallocate(*((char **)this + 11), (*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) / 40LL, 0x28uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((__int64)this + 48);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
