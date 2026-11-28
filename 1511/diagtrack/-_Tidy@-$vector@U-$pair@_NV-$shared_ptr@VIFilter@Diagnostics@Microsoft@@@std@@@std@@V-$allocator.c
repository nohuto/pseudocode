/*
 * XREFs of ?_Tidy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180044A54
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800450E0 (-_Destroy@-$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044260 (-_Destroy@-$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004C080 (-_Destroy@-$_Ref_count_obj@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

void __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Tidy(
        void **a1,
        __int64 a2)
{
  char *v2; // rsi
  char *v4; // r15
  __int64 *v5; // r14
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, __int64); // rbp
  __int64 (__fastcall *v8)(__int64); // rbp

  v2 = (char *)*a1;
  if ( *a1 )
  {
    v4 = (char *)a1[1];
    if ( v2 != v4 )
    {
      v5 = (__int64 *)(v2 + 16);
      do
      {
        v6 = *v5;
        if ( *v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 0xFFFFFFFF) == 1 )
        {
          v7 = **(void (__fastcall ***)(__int64, __int64))v6;
          if ( (char *)v7 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CDualPropertyFilter>::_Destroy )
          {
            std::_Ref_count_obj<Microsoft::Diagnostics::CDualPropertyFilter>::_Destroy(v6);
          }
          else if ( v7 == std::_Ref_count_obj<Microsoft::Diagnostics::CSinglePropertyFilter>::_Destroy )
          {
            std::_Ref_count_obj<Microsoft::Diagnostics::CSinglePropertyFilter>::_Destroy(v6, a2);
          }
          else
          {
            ((void (__fastcall *)(__int64))v7)(v6);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 12), 0xFFFFFFFF) == 1 )
          {
            v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL);
            if ( v8 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
              std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v6);
            else
              v8(v6);
          }
        }
        v2 += 24;
        v5 += 3;
      }
      while ( v2 != v4 );
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
