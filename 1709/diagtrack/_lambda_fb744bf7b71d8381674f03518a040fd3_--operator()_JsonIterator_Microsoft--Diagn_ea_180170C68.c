/*
 * XREFs of _lambda_fb744bf7b71d8381674f03518a040fd3_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x180170C68
 * Callers:
 *     ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172290 (-FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180044BE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044BE0.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall lambda_fb744bf7b71d8381674f03518a040fd3_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__15__(
        _QWORD **a1,
        __int64 a2)
{
  char *v4; // rbx
  char **v5; // rax
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char *result; // rax
  unsigned int v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v19; // [rsp+80h] [rbp-88h] BYREF
  __int64 v20; // [rsp+90h] [rbp-78h]
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v23[6]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v24[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v25[32]; // [rsp+108h] [rbp+0h] BYREF
  char *Src[4]; // [rsp+128h] [rbp+20h] BYREF

  v20 = -2LL;
  v18[0] = L"HRESULT";
  v18[1] = 7LL;
  v4 = (char *)&unk_1801B7C98;
  do
  {
    v15[0] = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v23);
    std::wstring::wstring((char *)v24, *((_WORD **)v4 + 1));
    if ( *(_QWORD *)v4 == -2147483645LL )
    {
      v5 = std::operator+<unsigned short>(Src, *a1, L"\\");
      v6 = std::operator+<unsigned short>((__int64)v25, (const void **)v5, v24);
      if ( *(_QWORD *)(v6 + 24) >= 8uLL )
        v6 = *(_QWORD *)v6;
      v15[1] = Microsoft::Diagnostics::Utils::Registry::GetDword(
                 *(HKEY *)v4,
                 (const WCHAR *)v6,
                 *((const WCHAR **)v4 + 2),
                 v15);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v7 = L"HKCU_";
    }
    else
    {
      v15[1] = Microsoft::Diagnostics::Utils::Registry::GetDword(
                 *(HKEY *)v4,
                 *((const WCHAR **)v4 + 1),
                 *((const WCHAR **)v4 + 2),
                 v15);
      v7 = L"HKLM_";
    }
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v23, v7, 5uLL);
    v8 = (const unsigned __int16 *)*((_QWORD *)v4 - 1);
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v23, v8, v9);
    v10 = v23;
    if ( v23[3] >= 8uLL )
      v10 = (_QWORD *)v23[0];
    v16[0] = v10;
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)v10 + v11) );
    v16[1] = v11;
    JsonBuilder::AddValue(a1[1], &v19, 0, a2, (__int64)v16, 255, 0, 0LL);
    v12 = *((_QWORD *)v4 + 2);
    v17[0] = v12;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(v12 + 2 * v13) );
    v17[1] = v13;
    JsonBuilder::AddValue(a1[1], &v21, 0, (__int64)&v19, (__int64)v17, 246, 4, (__int64)v15);
    JsonBuilder::AddValue(a1[1], &v22, 0, (__int64)&v19, (__int64)v18, 247, 4, (__int64)&v15[1]);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v4 += 32;
    result = v4 - 8;
  }
  while ( v4 - 8 != (char *)&`std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>'::`2'::_Names );
  return result;
}
