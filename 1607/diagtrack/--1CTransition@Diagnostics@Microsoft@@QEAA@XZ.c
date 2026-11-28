/*
 * XREFs of ??1CTransition@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8B70
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800C5610 (-_Destroy@-$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800C5620 (-_Destroy@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 */

void __fastcall Microsoft::Diagnostics::CTransition::~CTransition(Microsoft::Diagnostics::CTransition *this)
{
  __int64 v1; // rdx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v1 = *((_QWORD *)this + 9);
  if ( v1 )
  {
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Destroy(
      (__int64)this,
      v1,
      *((_QWORD *)this + 10));
    std::_Deallocate(*((char **)this + 9), (*((_QWORD *)this + 11) - *((_QWORD *)this + 9)) / 24LL, 0x18uLL);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  std::wstring::_Tidy((_QWORD *)this + 2, 1, 0LL);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
