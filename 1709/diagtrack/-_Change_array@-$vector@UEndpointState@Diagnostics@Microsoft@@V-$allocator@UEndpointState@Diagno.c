/*
 * XREFs of ?_Change_array@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointState@Diagnostics@Microsoft@@_K1@Z @ 0x1800521CC
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004DDD0 (--$emplace_back@$$V@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@D.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800500A0 (--1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EndpointState>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      std::wstring::_Tidy_deallocate((__int64)(v4 + 1152));
      std::wstring::_Tidy_deallocate((__int64)(v4 + 1104));
      std::wstring::_Tidy_deallocate((__int64)(v4 + 1072));
      Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        (Microsoft::Diagnostics::AsimovHttpClient *)(v4 + 8),
        v10,
        v11,
        v12);
      v4 += 1200;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 1200LL, 0x4B0uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 1200 * a3;
  result = a2 + 1200 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
