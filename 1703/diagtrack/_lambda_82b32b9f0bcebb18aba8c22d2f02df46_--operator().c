/*
 * XREFs of _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x1800D738C
 * Callers:
 *     ?GetXuidsString@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x1800D7A34 (-GetXuidsString@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180036BC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036BC0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x18006CBAC (-PiiHash@@YA_KKPEBXK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator()(__int64 a1, __int64 a2, char a3)
{
  unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  void *v9; // rax
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rax
  unsigned __int64 v15; // r8
  _BYTE *result; // rax
  _QWORD Src[4]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp-30h] BYREF

  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      *(Microsoft::Diagnostics::CWideStringStream **)a1,
      L",",
      1uLL);
  if ( *(_BYTE *)(a1 + 16) )
  {
    v6 = L"s:";
    if ( !a3 )
      v6 = L"x:";
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    Microsoft::Diagnostics::CWideStringStream::AppendString(*(Microsoft::Diagnostics::CWideStringStream **)a1, v6, v7);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 17) )
    {
      v8 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        a2 = *(_QWORD *)a2;
      PiiHash(*(_DWORD *)(a1 + 20), (char *)a2, 2 * v8);
      v9 = std::to_wstring(Src);
      v10 = L"sd:";
      if ( !a3 )
        v10 = L"d:";
      v11 = std::operator+<unsigned short>((__int64)v18, (__int64)v10, v9);
      v12 = *(_QWORD *)(v11 + 16);
      if ( *(_QWORD *)(v11 + 24) >= 8uLL )
        v11 = *(_QWORD *)v11;
      Microsoft::Diagnostics::CWideStringStream::AppendString(
        *(Microsoft::Diagnostics::CWideStringStream **)a1,
        (unsigned __int16 *)v11,
        v12);
      std::wstring::_Tidy_deallocate_only((__int64)v18);
    }
    else
    {
      v13 = L"s:";
      if ( !a3 )
        v13 = L"x:";
      v14 = (unsigned __int16 *)std::operator+<unsigned short>(Src, v13, a2);
      v15 = *((_QWORD *)v14 + 2);
      if ( *((_QWORD *)v14 + 3) >= 8uLL )
        v14 = *(unsigned __int16 **)v14;
      Microsoft::Diagnostics::CWideStringStream::AppendString(
        *(Microsoft::Diagnostics::CWideStringStream **)a1,
        v14,
        v15);
    }
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
