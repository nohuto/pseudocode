/*
 * XREFs of ??1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180104E24
 * Callers:
 *     ??_ETelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180104EE0 (--_ETelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@Z @ 0x1800FF780 (-_Freenode@-$_List_buy@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::~TelemetryProtocolFilterDef(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this)
{
  char *v2; // rcx
  char **v3; // rax
  char *v4; // rdx
  char *v5; // rbx

  v2 = (char *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 19) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  v3 = (char **)*((_QWORD *)this + 15);
  v4 = *v3;
  *v3 = (char *)v3;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 != *((char **)this + 15) )
  {
    do
    {
      v5 = *(char **)v4;
      std::_List_buy<std::wstring>::_Freenode((__int64)v2, v4);
      v4 = v5;
    }
    while ( v5 != *((char **)this + 15) );
  }
  std::_Deallocate(*((char **)this + 15), 1uLL, 0x30uLL);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
