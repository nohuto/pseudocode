/*
 * XREFs of _lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_::operator() @ 0x1800EC5AC
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee__0__wistd::details::function_allocator_wistd::_Func_class_void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800ED6F0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee__0__ea_1800ED6F0.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180020350 (-FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_::operator()(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const char *a4)
{
  char v5; // cl
  Microsoft::Diagnostics::CRingBufferEventStore *v6; // rbx
  char Src[8]; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v8[3]; // [rsp+48h] [rbp-1D0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-1B8h] BYREF
  void **v10; // [rsp+70h] [rbp-1A8h] BYREF
  void *v11; // [rsp+78h] [rbp-1A0h] BYREF
  int v12[28]; // [rsp+180h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v8[2] = -2LL;
  try
  {
    v5 = *(_BYTE *)(*(_QWORD *)a1 + 240LL);
    *(_DWORD *)Src = a2 >> 1;
    if ( (a2 & 1) != 0 )
    {
      if ( !v5
        && a2 >> 1 >= (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(*(_QWORD *)a1 + 1112LL) )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v10,
          L"PowerButtonFlush_0",
          0x400000000000LL,
          1,
          0,
          0,
          0);
        v10 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v8[0] = (__int64)L"ButtonHoldMs";
        v8[1] = 12LL;
        JsonBuilder::AddValue(&v11, &v9, 0, (__int64)v12, (char **)v8, 0xF6u, 4u, Src);
        Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
          (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v10,
          0);
        *(_BYTE *)(*(_QWORD *)a1 + 240LL) = 1;
        v6 = xmmword_18024C4F8;
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)xmmword_18024C4F8, 3u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)v6, 2u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)v6, 1u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)v6, 0);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v10);
      }
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)a1 + 240LL) = 0;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x185,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
