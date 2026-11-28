/*
 * XREFs of ?_Tidy@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800528DC
 * Callers:
 *     ??1?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004FFB8 (--1-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@Diagnostics@Micros.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800501F0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800500A0 (--1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EndpointState>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate((__int64)(v1 + 1152));
      std::wstring::_Tidy_deallocate((__int64)(v1 + 1104));
      std::wstring::_Tidy_deallocate((__int64)(v1 + 1072));
      Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        (Microsoft::Diagnostics::AsimovHttpClient *)(v1 + 8),
        v4,
        v5,
        v6);
      v1 += 1200;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 1200LL, 0x4B0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
