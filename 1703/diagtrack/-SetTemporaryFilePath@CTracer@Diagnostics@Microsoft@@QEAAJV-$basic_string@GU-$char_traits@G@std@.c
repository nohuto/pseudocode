/*
 * XREFs of ?SetTemporaryFilePath@CTracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801527E0
 * Callers:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x18000F9A0 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTracer::SetTemporaryFilePath(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  BSTR bstrString[3]; // [rsp+20h] [rbp-28h] BYREF

  bstrString[1] = (BSTR)-2LL;
  bstrString[2] = (BSTR)a2;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = a1 + 32;
    std::wstring::operator=((void **)(a1 + 32), (void **)a2);
    if ( *(_QWORD *)(a1 + 72) )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v5);
      if ( *(_QWORD *)(v5 + 24) >= 8uLL )
        v5 = *(_QWORD *)v5;
      wil::make_bstr(bstrString, v5);
      (*(void (__fastcall **)(_QWORD, BSTR))(**(_QWORD **)(a1 + 72) + 152LL))(*(_QWORD *)(a1 + 72), bstrString[0]);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
    }
    std::wstring::_Tidy_deallocate_only(a2);
    return 0LL;
  }
  else
  {
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942487LL;
  }
}
