/*
 * XREFs of ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800EB37C
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800E93C0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800F8C80 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x1800E89DC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::MarkComplete(Microsoft::Diagnostics::WorkItem *this, int a2)
{
  __int64 v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    v10 = 0;
    v8 = v4;
    v9 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6D39, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 88) = 1;
  if ( *((_QWORD *)this + 10) )
    std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()((__int64)this + 24, a2);
}
