/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006BD84
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@@Z @ 0x18003EA10 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     _lambda_9365e20b8c0360873b243ee0894aca0f_::operator() @ 0x18006B8A0 (_lambda_9365e20b8c0360873b243ee0894aca0f_--operator().c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180046630 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>>>,0>>::find(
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
    if ( (int)std::wstring::compare(v7 + 4, a3) < 0 )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( v6 == v3 || (int)std::wstring::compare(a3, v6 + 4) < 0 )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
