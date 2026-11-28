/*
 * XREFs of ?UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180015234
 * Callers:
 *     ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800151D0 (-Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015D2A0 (-Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18002982C (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::UpdateEtwConsumer(
        Microsoft::Diagnostics::CETWForwarder *this,
        char a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v8; // rax
  __int64 *v10; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]

  v4 = 0;
  if ( BYTE2(dword_18024C5C8) )
  {
    v8 = *(_QWORD *)xmmword_18024C5A8;
    if ( a2 )
      return (unsigned int)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAgentETWConsumer *, Microsoft::Diagnostics::CETWForwarder *, __int64))(v8 + 16))(
                             xmmword_18024C5A8,
                             this,
                             -1LL);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAgentETWConsumer *, Microsoft::Diagnostics::CETWForwarder *))(v8 + 24))(
                             xmmword_18024C5A8,
                             this);
  }
  else
  {
    Microsoft::Diagnostics::CTriggerListener::GetConsumer(xmmword_18024C4D8, &v10);
    if ( v10 )
    {
      v5 = *v10;
      if ( a2 )
        v6 = (*(__int64 (__fastcall **)(__int64 *, Microsoft::Diagnostics::CETWForwarder *, __int64))(v5 + 16))(
               v10,
               this,
               -1LL);
      else
        v6 = (*(__int64 (__fastcall **)(__int64 *, Microsoft::Diagnostics::CETWForwarder *))(v5 + 24))(v10, this);
      v4 = v6;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  return v4;
}
