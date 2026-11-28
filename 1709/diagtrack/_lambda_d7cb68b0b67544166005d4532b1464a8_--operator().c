/*
 * XREFs of _lambda_d7cb68b0b67544166005d4532b1464a8_::operator() @ 0x180075DE0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_d7cb68b0b67544166005d4532b1464a8__0__wistd::details::function_allocator_wistd::_Func_class_void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180078790 (wistd--_Func_impl_wistd--_Callable_obj__lambda_d7cb68b0b67544166005d4532b1464a8__0__ea_180078790.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038E18 (-FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d7cb68b0b67544166005d4532b1464a8_::operator()(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const char *a4)
{
  char v5; // cl
  unsigned int v6; // esi
  unsigned int v7; // eax
  Microsoft::Diagnostics::RingBufferEventStore *v8; // rbx
  char v9; // [rsp+20h] [rbp-288h]
  char v10; // [rsp+28h] [rbp-280h]
  unsigned int v11; // [rsp+40h] [rbp-268h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-260h] BYREF
  char v13; // [rsp+60h] [rbp-248h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-238h] BYREF
  char v15; // [rsp+78h] [rbp-230h] BYREF
  char v16; // [rsp+270h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v12[2] = -2LL;
  try
  {
    v5 = *(_BYTE *)(*(_QWORD *)a1 + 192LL);
    v6 = a2 >> 1;
    v11 = a2 >> 1;
    if ( (a2 & 1) != 0 )
    {
      if ( !v5 )
      {
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(*(_QWORD *)a1 + 1040LL);
        if ( v6 >= v7 )
        {
          v10 = 0;
          v9 = 0;
          LOBYTE(a4) = 1;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v14,
            L"PowerButtonFlush_0",
            0x400000000000LL,
            a4,
            v9,
            v10);
          v12[0] = L"ButtonHoldMs";
          v12[1] = 12LL;
          JsonBuilder::AddValue(
            (unsigned int)&v15,
            (unsigned int)&v13,
            0,
            (unsigned int)&v16,
            (__int64)v12,
            246,
            4,
            (__int64)&v11);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
            0);
          *(_BYTE *)(*(_QWORD *)a1 + 192LL) = 1;
          v8 = xmmword_18026EAC8;
          Microsoft::Diagnostics::RingBufferEventStore::FlushAll((__int64)xmmword_18026EAC8, 3u);
          Microsoft::Diagnostics::RingBufferEventStore::FlushAll((__int64)v8, 2u);
          Microsoft::Diagnostics::RingBufferEventStore::FlushAll((__int64)v8, 1u);
          Microsoft::Diagnostics::RingBufferEventStore::FlushAll((__int64)v8, 0);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
        }
      }
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)a1 + 192LL) = 0;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x178,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
