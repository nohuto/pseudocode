/*
 * XREFs of ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107490
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Query(WCHAR *a1, void *a2)
{
  const WCHAR *v4; // rdx
  bool v5; // cf
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-28h] BYREF

  (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v12 = 0;
    v4 = a1 + 12;
    v5 = *((_QWORD *)a1 + 6) < 8uLL;
    v10 = a1 + 8;
    v11 = 8;
    if ( !v5 )
      v4 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v4);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CDABA, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::to_wstring(a2);
  return a2;
}
