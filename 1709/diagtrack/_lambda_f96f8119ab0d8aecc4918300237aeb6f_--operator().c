/*
 * XREFs of _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x1800F53E4
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x1800F67F4 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU.c)
 * Callees:
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KE_N@Z @ 0x1800F3E20 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x1800F4B80 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEB_K@Z @ 0x1800F4CE8 (--$emplace_back@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FA6E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UPropert.c)
 */

char __fastcall lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()(__int64 a1, wchar_t *a2)
{
  _BYTE *v2; // r11
  wchar_t *v3; // r8
  const WCHAR *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  char *v9; // r10
  const WCHAR *v10; // rcx
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE **)a1;
  v3 = a2;
  if ( **(_BYTE **)a1 )
    return 0;
  if ( **(_BYTE **)(a1 + 8) )
  {
    v9 = (char *)a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v9 = *(char **)a2;
    if ( *((_QWORD *)a2 + 2) == 1LL )
    {
      v10 = L"*";
      v11 = v9 - (char *)L"*";
      v12 = 1LL;
      while ( *(const WCHAR *)((char *)v10 + v11) == *v10 )
      {
        ++v10;
        if ( !--v12 )
        {
          *v2 = 1;
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(*(__int64 **)(a1 + 16));
          return 1;
        }
      }
    }
    v13 = 0LL;
    if ( (int)Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(a2, (unsigned __int64 *)&v13) < 0 )
      return 0;
    std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(__int64 **)(a1 + 16), &v13);
  }
  else
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(wchar_t **)a2;
    if ( *((_QWORD *)v3 + 2) == 1LL )
    {
      v6 = L"*";
      v7 = 1LL;
      v8 = (char *)a2 - (char *)L"*";
      while ( *(const WCHAR *)((char *)v6 + v8) == *v6 )
      {
        ++v6;
        if ( !--v7 )
        {
          *v2 = 1;
          break;
        }
      }
    }
    std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(*(_QWORD *)(a1 + 16), v3);
  }
  return 1;
}
