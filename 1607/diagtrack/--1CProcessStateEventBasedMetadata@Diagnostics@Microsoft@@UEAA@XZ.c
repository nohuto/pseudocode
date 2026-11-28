/*
 * XREFs of ??1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F5F8
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$0 @ 0x1800570D2 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$0 @ 0x1800577E6 (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$0.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F6C4 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ECProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008FBC0 (--_ECProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2668 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180092420 (-_Freenode@-$_List_buy@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata(
        Microsoft::Diagnostics::CProcessStateEventBasedMetadata *this)
{
  char *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  v2 = (char *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 21) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 17);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) = *((_QWORD *)this + 17);
  *((_QWORD *)this + 18) = 0LL;
  if ( v4 != *((_QWORD **)this + 17) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Freenode();
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 17) );
  }
  std::_Deallocate(*((char **)this + 17), 1uLL, 0x20uLL);
  std::wstring::_Tidy((_QWORD *)this + 12, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 8, 1, 0LL);
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
}
