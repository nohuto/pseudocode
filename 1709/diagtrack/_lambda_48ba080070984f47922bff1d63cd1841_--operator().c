/*
 * XREFs of _lambda_48ba080070984f47922bff1d63cd1841_::operator() @ 0x180046258
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180048390 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x18003A074 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A074.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180045374 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?PiiHash@@YA_KKPEBXK@Z @ 0x1800611A0 (-PiiHash@@YA_KKPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall lambda_48ba080070984f47922bff1d63cd1841_::operator()(__int64 a1, _QWORD *a2, char a3)
{
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  _WORD *v10; // rax
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  char **v14; // rcx
  unsigned __int16 *v15; // rdx
  char **v16; // rax
  unsigned __int64 v17; // r8
  _BYTE *result; // rax
  char *Src[4]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v20[74]; // [rsp+48h] [rbp-60h] BYREF
  _WORD v21[3]; // [rsp+92h] [rbp-16h] BYREF

  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::WideStringStream::AppendString(*(Microsoft::Diagnostics::WideStringStream **)a1, L",", 1uLL);
  if ( *(_BYTE *)(a1 + 16) )
  {
    v6 = L"s:";
    if ( !a3 )
      v6 = L"x:";
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    Microsoft::Diagnostics::WideStringStream::AppendString(*(Microsoft::Diagnostics::WideStringStream **)a1, v6, v7);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 17) )
    {
      v8 = a2[2];
      if ( a2[3] >= 8uLL )
        a2 = (_QWORD *)*a2;
      v9 = PiiHash(*(_DWORD *)(a1 + 20), a2, 2 * (int)v8);
      v10 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v21, v9);
      std::wstring::wstring((__int64)v20, v10, v21);
      v11 = L"sd:";
      if ( !a3 )
        v11 = L"d:";
      v12 = std::operator+<unsigned short>((__int64)Src, (__int64)v11, v20);
      v13 = *(_QWORD *)(v12 + 16);
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        v12 = *(_QWORD *)v12;
      Microsoft::Diagnostics::WideStringStream::AppendString(
        *(Microsoft::Diagnostics::WideStringStream **)a1,
        (const unsigned __int16 *)v12,
        v13);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v14 = (char **)v20;
    }
    else
    {
      v15 = L"s:";
      if ( !a3 )
        v15 = L"x:";
      v16 = std::operator+<unsigned short>(Src, v15, a2);
      v17 = (unsigned __int64)v16[2];
      if ( (unsigned __int64)v16[3] >= 8 )
        v16 = (char **)*v16;
      Microsoft::Diagnostics::WideStringStream::AppendString(
        *(Microsoft::Diagnostics::WideStringStream **)a1,
        (const unsigned __int16 *)v16,
        v17);
      v14 = Src;
    }
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
