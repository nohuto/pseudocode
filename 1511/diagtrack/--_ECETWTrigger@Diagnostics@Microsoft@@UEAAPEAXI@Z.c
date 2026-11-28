/*
 * XREFs of ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18004E5A0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004B1DC (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

Microsoft::Diagnostics::CETWTrigger *__fastcall Microsoft::Diagnostics::CETWTrigger::`vector deleting destructor'(
        Microsoft::Diagnostics::CETWTrigger *this,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx
  char v4; // r14
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx

  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 48);
  v4 = a2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3, a2);
  if ( *((_QWORD *)this + 46) >= 8uLL )
    operator delete(*((void **)this + 43));
  *((_QWORD *)this + 46) = 7LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_WORD *)this + 172) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITrigger::`vftable';
  std::string::_Tidy((void **)this + 34, 1, 0LL);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  LOBYTE(v5) = 1;
  std::wstring::_Tidy((char *)this + 144, v5, 0LL);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy((char *)this + 104, v9, 0LL);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy((char *)this + 72, v10, 0LL);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy((char *)this + 40, v11, 0LL);
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent((void **)this);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
