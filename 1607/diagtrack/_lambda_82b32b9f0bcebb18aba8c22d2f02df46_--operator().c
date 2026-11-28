/*
 * XREFs of _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x18008A25C
 * Callers:
 *     ?GetXuidsString@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x18008AF50 (-GetXuidsString@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x18001C440 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18004F4AC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004F4AC.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x180093094 (-PiiHash@@YA_KKPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator()(__int64 a1, _QWORD *a2, char a3)
{
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  wchar_t *v9; // rbx
  _QWORD *v10; // rax
  unsigned __int16 *v11; // rdx
  _QWORD *v12; // rax
  _BYTE *result; // rax
  _QWORD v14[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-30h] BYREF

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
      v8 = a2[2];
      if ( a2[3] >= 8uLL )
        a2 = (_QWORD *)*a2;
      PiiHash(*(_DWORD *)(a1 + 20), a2, 2 * v8);
      v9 = L"sd:";
      if ( !a3 )
        v9 = L"d:";
      std::to_wstring(v14);
      v10 = std::operator+<unsigned short>(v15, v9);
      Microsoft::Diagnostics::CWideStringStream::operator<<(*(__int64 **)a1, v10);
      std::wstring::_Tidy(v15, 1, 0LL);
    }
    else
    {
      v11 = L"s:";
      if ( !a3 )
        v11 = L"x:";
      v12 = (_QWORD *)std::operator+<unsigned short>((unsigned __int64)v14, v11, (__int64)a2);
      Microsoft::Diagnostics::CWideStringStream::operator<<(*(__int64 **)a1, v12);
    }
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
