/*
 * XREFs of ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180002B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180020B2C (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Enable(
        Microsoft::Diagnostics::CETWForwarder *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( !*((_BYTE *)this + 49) && *((_BYTE *)this + 48) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)0x87C51007LL,
        -2);
      return 2277838855LL;
    }
    if ( !*((_BYTE *)this + 160) )
    {
      *((_WORD *)this + 24) = 1;
      return 0LL;
    }
    Microsoft::Diagnostics::CTriggerListener::GetConsumer(qword_1801CEFB8, &v8);
    if ( !v8 )
      goto LABEL_8;
    v5 = (*(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::CETWForwarder *, __int64))(*(_QWORD *)v8 + 16LL))(
           v8,
           this,
           -1LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_WORD *)this + 24) = 1;
LABEL_8:
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      return 0LL;
    }
    if ( v5 == -2147020695 )
    {
      *((_BYTE *)this + 160) = 0;
      *((_WORD *)this + 24) = 1;
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)(unsigned int)v5,
        -2);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
                           a4);
  }
  return result;
}
