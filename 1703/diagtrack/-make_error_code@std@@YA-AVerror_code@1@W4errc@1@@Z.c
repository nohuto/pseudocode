/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800CFE24
 * Callers:
 *     ?TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E8C8 (-TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1800CE464 (--$try_lock_for@_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$durati.c)
 * Callees:
 *     atexit @ 0x180078D38 (atexit.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  if ( __TSS0__1_____Immortalize_V_Generic_error_category_std___std__YAAEAV_Generic_error_category_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1_____Immortalize_V_Generic_error_category_std___std__YAAEAV_Generic_error_category_1_XZ_4HA);
    if ( __TSS0__1_____Immortalize_V_Generic_error_category_std___std__YAAEAV_Generic_error_category_1_XZ_4HA == -1 )
    {
      qword_18024C6D0 = 3LL;
      `std::_Immortalize<std::_Generic_error_category>'::`2'::_Static = (__int64)&std::_Generic_error_category::`vftable';
      atexit(`std::_Immortalize<std::_Generic_error_category>'::`2'::`dynamic atexit destructor for '_Static'');
      Init_thread_footer(&__TSS0__1_____Immortalize_V_Generic_error_category_std___std__YAAEAV_Generic_error_category_1_XZ_4HA);
    }
  }
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &`std::_Immortalize<std::_Generic_error_category>'::`2'::_Static;
  return a1;
}
