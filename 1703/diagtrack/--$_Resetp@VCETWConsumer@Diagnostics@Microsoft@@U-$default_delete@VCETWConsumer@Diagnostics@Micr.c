/*
 * XREFs of ??$_Resetp@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@AEAAXPEAVCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@1@@Z @ 0x180070578
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::IConsumer>::_Resetp<Microsoft::Diagnostics::CETWConsumer,std::default_delete<Microsoft::Diagnostics::CETWConsumer>>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  _DWORD *v4; // rax
  __int64 v5; // rcx

  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_del<Microsoft::Diagnostics::CETWConsumer,std::default_delete<Microsoft::Diagnostics::CETWConsumer>>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    std::_Ptr_base<std::wstring>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v5, a2);
    throw;
  }
}
