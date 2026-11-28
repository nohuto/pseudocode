/*
 * XREFs of ?MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800DA79C
 * Callers:
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800DA3E0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800DC450 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CWorkItem::MarkComplete(
        Microsoft::Diagnostics::CWorkItem *this,
        int a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v6; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v8[5]; // [rsp+38h] [rbp-40h] BYREF
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100001) != 0
    && (qword_1801CD868 & 0x100001) == qword_1801CD868 )
  {
    v8[4] = (char *)this + 8;
    v10 = 0;
    v9 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FC7E, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v8);
  }
  *((_BYTE *)this + 128) = 1;
  if ( *((_QWORD *)this + 15) )
  {
    v6 = *((_QWORD *)this + 15);
    v7 = a2;
    if ( !v6 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 16LL))(v6, &v7);
  }
}
