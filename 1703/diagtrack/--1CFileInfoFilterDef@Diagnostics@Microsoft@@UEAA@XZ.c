/*
 * XREFs of ??1CFileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180139B7C
 * Callers:
 *     ??_GCPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013BA20 (--_GCPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@Z @ 0x18013B594 (-_Freenode@-$_List_buy@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::CFileInfoFilterDef::~CFileInfoFilterDef(
        Microsoft::Diagnostics::CFileInfoFilterDef *this)
{
  char *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  v2 = (char *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 14) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 10);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 != *((_QWORD **)this + 10) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_buy<std::wstring>::_Freenode();
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 10) );
  }
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x30uLL);
  std::wstring::_Tidy_deallocate_only((__int64)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
