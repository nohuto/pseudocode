/*
 * XREFs of ?_Reallocate@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800F8CE4
 * Callers:
 *     ?_Reserve@?$vector@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800F8E04 (-_Reserve@-$vector@V-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V12@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F6C6C (--$_Uninit_move@PEAV-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  Microsoft::Diagnostics::CDeviceTicket *v4; // rax
  Microsoft::Diagnostics::CDeviceTicket *v5; // rsi
  Microsoft::Diagnostics::CDeviceTicket *v6; // r12
  Microsoft::Diagnostics::CDeviceTicket *v7; // rdi
  __int64 v8; // r14
  __int64 result; // rax
  char *v10; // [rsp+70h] [rbp+8h]

  v4 = (Microsoft::Diagnostics::CDeviceTicket *)std::_Allocate(a2, 0x48uLL);
  v5 = v4;
  v10 = (char *)v4;
  try
  {
    std::_Uninit_move<std::tuple<bool,std::wstring,std::wstring> *,std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>,std::tuple<bool,std::wstring,std::wstring>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v10, a2, 0x48uLL);
    throw;
  }
  v6 = (Microsoft::Diagnostics::CDeviceTicket *)a1[1];
  v7 = (Microsoft::Diagnostics::CDeviceTicket *)*a1;
  v8 = ((__int64)v6 - *a1) / 72;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket(v7);
      v7 = (Microsoft::Diagnostics::CDeviceTicket *)((char *)v7 + 72);
    }
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 72, 0x48uLL);
  }
  a1[2] = (__int64)v5 + 72 * a2;
  result = 9 * v8;
  a1[1] = (__int64)v5 + 72 * v8;
  *a1 = (__int64)v5;
  return result;
}
