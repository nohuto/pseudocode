/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBU_GUID@@@Z @ 0x180102598
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?begin@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x1800214B4 (-begin@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV01@@Z @ 0x1800F6DE4 (--0-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV01.c)
 *     ??$make_tuple@AEAY00$$CBGV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$tuple@PEBGV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAY00$$CBG$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180102444 (--$make_tuple@AEAY00$$CBGV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YA-.c)
 *     ??$make_tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV20@@Z @ 0x180102470 (--$make_tuple@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AV-$.c)
 *     ?end@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x180102C38 (-end@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIT.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CTriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rdi
  __int64 i; // rbx
  __int64 v8; // rax
  _QWORD *v9; // r15
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  char v16; // bl
  __int64 *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  char v20; // bl
  _QWORD v22[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23[5]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v24[4]; // [rsp+88h] [rbp-80h] BYREF
  char v25[32]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v26[6]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v27[8]; // [rsp+F8h] [rbp-10h] BYREF

  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::begin(a1, v22);
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::end(v5, v23);
  v6 = (__int64 *)v22[0];
  for ( i = v22[2]; i != v23[2]; ++i )
  {
    if ( v6 )
      v8 = *v6;
    else
      v8 = 0LL;
    v9 = *(_QWORD **)(*(_QWORD *)(v8 + 8) + 8 * (i & (*(_QWORD *)(v8 + 16) - 1LL)));
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 168LL))(*v9);
    v11 = *v10 - *a3;
    if ( *v10 == *a3 )
      v11 = v10[1] - a3[1];
    if ( !v11 )
    {
      v12 = *v9;
      if ( *v9 )
      {
        v13 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v12 + 160LL))(*v9, v22);
        v14 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 184LL))(v12);
        v15 = std::make_tuple<std::wstring const &,std::wstring>(v27, v14, v13);
        v16 = 3;
        goto LABEL_13;
      }
      break;
    }
  }
  v17 = Microsoft::Diagnostics::Utils::StringFromGUID(v23, (__int64)a3, 1);
  v19 = std::make_tuple<unsigned short const (&)[1],std::wstring>(v26, v18, v17);
  std::wstring::wstring(v24, v19);
  std::wstring::wstring(v25, (char *)v19[4]);
  v15 = v24;
  v16 = 28;
LABEL_13:
  std::tuple<std::wstring,std::wstring>::tuple<std::wstring,std::wstring>(a2, v15);
  v20 = v16 | 0x20;
  if ( (v20 & 0x10) != 0 )
  {
    v20 &= ~0x10u;
    Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CDeviceTicket *)v24);
  }
  if ( (v20 & 8) != 0 )
  {
    v20 &= ~8u;
    std::wstring::_Tidy(v26, 1, 0LL);
  }
  if ( (v20 & 4) != 0 )
  {
    v20 &= ~4u;
    std::wstring::_Tidy(v23, 1, 0LL);
  }
  if ( (v20 & 2) != 0 )
  {
    v20 &= ~2u;
    Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CDeviceTicket *)v27);
  }
  if ( (v20 & 1) != 0 )
    std::wstring::_Tidy(v22, 1, 0LL);
  return a2;
}
