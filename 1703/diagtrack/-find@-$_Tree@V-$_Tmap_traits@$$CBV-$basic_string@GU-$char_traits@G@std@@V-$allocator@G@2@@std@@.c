/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007407C
 * Callers:
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     _lambda_3b7319720aad5eb332c7b221a0b43a5b_::operator() @ 0x1800E98B8 (_lambda_3b7319720aad5eb332c7b221a0b43a5b_--operator().c)
 *     _lambda_45f57f638af1e61ce63dbc919fcc3167_::operator() @ 0x1800E9A5C (_lambda_45f57f638af1e61ce63dbc919fcc3167_--operator().c)
 *     ?UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB4D8 (-UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180046630 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // r11
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( (int)std::wstring::compare(v7 + 4, a3) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 || (int)std::wstring::compare(a3, v6 + 4) < 0 )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
