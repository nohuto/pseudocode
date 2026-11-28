/*
 * XREFs of ??$_Uninit_move@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V12@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F6C6C
 * Callers:
 *     ?_Reallocate@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800F8CE4 (-_Reallocate@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 * Callees:
 *     ??0?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV01@@Z @ 0x1800F6DE4 (--0-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV01.c)
 */

Microsoft::Diagnostics::CDeviceTicket *__fastcall std::_Uninit_move<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>,std::tuple<bool,std::wstring,std::wstring>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::CDeviceTicket *a3)
{
  Microsoft::Diagnostics::CDeviceTicket *v3; // rbx
  __int64 v5; // rdi
  Microsoft::Diagnostics::CDeviceTicket *i; // rbx
  Microsoft::Diagnostics::CDeviceTicket *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::tuple<std::wstring,std::wstring>::tuple<std::wstring,std::wstring>(v3, v5);
          *((_BYTE *)v3 + 64) = *(_BYTE *)(v5 + 64);
        }
        v3 = (Microsoft::Diagnostics::CDeviceTicket *)((char *)v3 + 72);
        v8 = v3;
        v5 += 72LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (Microsoft::Diagnostics::CDeviceTicket *)((char *)i + 72) )
      Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket(i);
    throw;
  }
  return v3;
}
