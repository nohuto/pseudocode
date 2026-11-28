/*
 * XREFs of ?GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUSessionInfo@123@@Z @ 0x18005F8DC
 * Callers:
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005D7CC (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@$$T@Z @ 0x1800215F0 (--0-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@$$T.c)
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetUserSidForSession(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  std::_Ref_count_base *v6; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rcx

  if ( !*(_DWORD *)a3 )
  {
    v8 = (__int64 *)(a3 + 16);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v10 = a2;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 304);
      v10 = a2;
      if ( !v9 )
      {
        std::shared_ptr<std::wstring const>::shared_ptr<std::wstring const>(a2);
        return a2;
      }
      v8 = (__int64 *)(v9 + 16);
    }
    std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(v10, v8);
    return a2;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(_QWORD *)(a3 + 24);
  v5 = *(_QWORD *)(a3 + 16);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v6 = (std::_Ref_count_base *)a2[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6, (__int64)a2);
  a2[1] = v4;
  *a2 = v5;
  return a2;
}
