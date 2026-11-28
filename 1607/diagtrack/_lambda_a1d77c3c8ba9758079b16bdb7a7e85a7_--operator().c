/*
 * XREFs of _lambda_a1d77c3c8ba9758079b16bdb7a7e85a7_::operator() @ 0x18009F4C0
 * Callers:
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A31F4 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D964 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

char __fastcall lambda_a1d77c3c8ba9758079b16bdb7a7e85a7_::operator()(__int64 a1, wint_t *a2)
{
  wint_t *v2; // rbx
  wint_t *v3; // rbp
  char v4; // di
  wint_t v5; // si
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v2 = a2;
  else
    v2 = *(wint_t **)a2;
  v3 = (wint_t *)*std::wstring::end(a2, &v7);
  if ( v2 == v3 )
    return 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v2;
    if ( !iswalnum(*v2) && v5 != 45 && v5 != 95 )
      break;
    if ( ++v2 == v3 )
      return 1;
  }
  return v4;
}
