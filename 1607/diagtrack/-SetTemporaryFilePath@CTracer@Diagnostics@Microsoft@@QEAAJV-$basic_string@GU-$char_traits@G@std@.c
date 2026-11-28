/*
 * XREFs of ?SetTemporaryFilePath@CTracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FB228
 * Callers:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x180006278 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTracer::SetTemporaryFilePath(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  LPWSTR v5; // rbx
  BSTR bstrString[3]; // [rsp+20h] [rbp-38h] BYREF

  bstrString[1] = (BSTR)-2LL;
  bstrString[2] = (BSTR)a2;
  v4 = 0;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (LPWSTR)(a1 + 32);
    std::wstring::operator=(a1 + 32, a2);
    if ( *(_QWORD *)(a1 + 72) )
    {
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)v5);
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v5 = *(LPWSTR *)v5;
      wil::make_bstr(bstrString, (__int64)v5);
      (*(void (__fastcall **)(_QWORD, BSTR))(**(_QWORD **)(a1 + 72) + 152LL))(*(_QWORD *)(a1 + 72), bstrString[0]);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
    }
  }
  else
  {
    v4 = -2147024809;
  }
  std::wstring::_Tidy((_QWORD *)a2, 1, 0LL);
  return v4;
}
