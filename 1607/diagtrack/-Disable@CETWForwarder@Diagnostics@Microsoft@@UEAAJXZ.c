/*
 * XREFs of ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180100E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180020B2C (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Disable(
        Microsoft::Diagnostics::CETWForwarder *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( !*((_BYTE *)this + 48) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)0x87C51008LL);
      return 2277838856LL;
    }
    if ( !*((_BYTE *)this + 160) )
    {
      *((_BYTE *)this + 48) = 0;
      return 0LL;
    }
    Microsoft::Diagnostics::CTriggerListener::GetConsumer(qword_1801CEFB8, &v8);
    if ( v8 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::CETWForwarder *))(*(_QWORD *)v8 + 24LL))(
             v8,
             this);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
          (const char *)(unsigned int)v6);
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        return v7;
      }
      *((_BYTE *)this + 48) = 0;
    }
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
                           a4);
  }
  return result;
}
