/*
 * XREFs of _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1800E87EC
 * Callers:
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180032204 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032204.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const__15__(
        __int64 *a1,
        __int64 a2)
{
  char *v4; // rbx
  _QWORD *v5; // rax
  const unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char *result; // rax
  unsigned int Src[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v19; // [rsp+80h] [rbp-88h] BYREF
  __int64 v20; // [rsp+90h] [rbp-78h]
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v23[6]; // [rsp+B8h] [rbp-50h] BYREF
  const void *v24[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v25[4]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v26[4]; // [rsp+128h] [rbp+20h] BYREF

  v20 = -2LL;
  v18[0] = (__int64)L"HRESULT";
  v18[1] = 7LL;
  v4 = (char *)&unk_18019F318;
  do
  {
    Src[0] = 0;
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v23);
    std::wstring::wstring(v24, *((_WORD **)v4 + 1));
    if ( *(_QWORD *)v4 == -2147483645LL )
    {
      v5 = std::operator+<unsigned short>(v26, *a1, L"\\");
      v6 = (const unsigned __int16 *)std::operator+<unsigned short>(v25, v5);
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(const unsigned __int16 **)v6;
      Src[1] = Microsoft::Diagnostics::Utils::Registry::GetDword(*(HKEY *)v4, v6, *((const WCHAR **)v4 + 2), Src);
      std::wstring::_Tidy_deallocate_only((__int64)v25);
      std::wstring::_Tidy_deallocate_only((__int64)v26);
      v7 = L"HKCU_";
    }
    else
    {
      Src[1] = Microsoft::Diagnostics::Utils::Registry::GetDword(
                 *(HKEY *)v4,
                 *((const unsigned __int16 **)v4 + 1),
                 *((const WCHAR **)v4 + 2),
                 Src);
      v7 = L"HKLM_";
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v23, v7, 5uLL);
    v8 = (unsigned __int16 *)*((_QWORD *)v4 - 1);
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v23, v8, v9);
    v10 = v23;
    if ( v23[3] >= 8uLL )
      v10 = (_QWORD *)v23[0];
    v16[0] = (__int64)v10;
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)v10 + v11) );
    v16[1] = v11;
    JsonBuilder::AddValue((void **)a1[1], &v19, 0, a2, (char **)v16, 0xFFu, 0, 0LL);
    v12 = *((_QWORD *)v4 + 2);
    v17[0] = v12;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(v12 + 2 * v13) );
    v17[1] = v13;
    JsonBuilder::AddValue((void **)a1[1], &v21, 0, (__int64)&v19, (char **)v17, 0xF6u, 4u, (char *)Src);
    JsonBuilder::AddValue((void **)a1[1], &v22, 0, (__int64)&v19, (char **)v18, 0xF7u, 4u, (char *)&Src[1]);
    std::wstring::_Tidy_deallocate_only((__int64)v24);
    std::wstring::_Tidy_deallocate_only((__int64)v23);
    v4 += 32;
    result = v4 - 8;
  }
  while ( v4 - 8 != (char *)&Microsoft::Diagnostics::CAgentETWConsumer::k_agentRealtimeSessionName );
  return result;
}
