/*
 * XREFs of _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x18012BD48
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x18012CE0C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU.c)
 * Callees:
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KE_N@Z @ 0x18012A6DC (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K@Z @ 0x18012B37C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEB_K@Z @ 0x18012B61C (--$emplace_back@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180136410 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UPropert.c)
 */

char __fastcall lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r10
  wchar_t *v3; // r8
  const WCHAR *v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE **)a1;
  v3 = (wchar_t *)a2;
  if ( **(_BYTE **)a1 )
    return 0;
  if ( **(_BYTE **)(a1 + 8) )
  {
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    if ( *((_QWORD *)v3 + 2) == 1LL )
    {
      v8 = L"*";
      v9 = 1LL;
      while ( *(_WORD *)a2 == *v8 )
      {
        a2 = (_QWORD *)((char *)a2 + 2);
        ++v8;
        if ( !--v9 )
        {
          *v2 = 1;
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(*(_QWORD *)(a1 + 16));
          return 1;
        }
      }
    }
    v10 = 0LL;
    if ( (int)Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v3, (unsigned __int64 *)&v10) < 0 )
      return 0;
    std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(_QWORD *)(a1 + 16), &v10);
  }
  else
  {
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    if ( *((_QWORD *)v3 + 2) == 1LL )
    {
      v6 = L"*";
      v7 = 1LL;
      while ( *(_WORD *)a2 == *v6 )
      {
        a2 = (_QWORD *)((char *)a2 + 2);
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
