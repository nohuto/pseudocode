/*
 * XREFs of ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x180043D24
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4TriggerCategory@@@Z @ 0x180043E2C (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@st.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800444D0 (-Finish@DeflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180044868 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180043A84 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     deflate @ 0x18014BD60 (deflate.c)
 */

void __fastcall DeflateStream::AddData(DeflateStream *this, const unsigned __int8 *a2, __int64 a3)
{
  int v5; // esi
  __int64 v6; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v7[4096]; // [rsp+40h] [rbp-1018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+0h]

  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = a3;
  v5 = 0;
  do
  {
    if ( !*((_DWORD *)this + 2) && a3 )
      break;
    *((_DWORD *)this + 6) = 4096;
    *((_QWORD *)this + 2) = v7;
    v5 = deflate(this, a3 == 0 ? 4 : 0);
    std::vector<unsigned char>::insert<unsigned char *,void>(
      (const void **)this + 11,
      &v6,
      *((_BYTE **)this + 12),
      v7,
      (__int64)&v7[4096 - *((_DWORD *)this + 6)]);
  }
  while ( !v5 );
  if ( v5 != (a3 == 0) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      63LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL);
    __debugbreak();
  }
}
