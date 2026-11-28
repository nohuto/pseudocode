/*
 * XREFs of ?MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18012FBE4
 * Callers:
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18012F420 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801307A0 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CWorkItem::MarkComplete(Microsoft::Diagnostics::CWorkItem *this, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  char *v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+64h] [rbp-24h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100001uLL) )
  {
    v12 = 0;
    v10 = (char *)this + 8;
    v11 = 16;
    TlgWrite(v4, &unk_1801D016F, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 112) = 1;
  if ( *((_QWORD *)this + 13) )
  {
    v7 = *((_QWORD *)this + 13);
    v8 = a2;
    if ( !v7 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 16LL))(v7, &v8);
  }
}
