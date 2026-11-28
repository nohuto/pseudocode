/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180022354
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180021020 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     _lambda_f51d4dbf1d76f91134834efcd6600ff5_::operator() @ 0x1800220B8 (_lambda_f51d4dbf1d76f91134834efcd6600ff5_--operator().c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E120 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ?_Lbound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180022408 (-_Lbound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_180022408.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  bool i; // zf
  int v13; // eax
  int v14; // ecx
  __int64 *result; // rax

  v4 = a3;
  v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::_Lbound(
         a1,
         a3);
  v7 = v6;
  if ( v6 == *a1 )
    goto LABEL_20;
  v8 = (_QWORD *)(v6 + 32);
  v9 = *(_QWORD *)(v6 + 48);
  if ( *(_QWORD *)(v6 + 56) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v10 = v4[2];
  v11 = *(_QWORD *)(v6 + 48);
  if ( v10 < v9 )
    v11 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  for ( i = v11 == 0; !i; i = v11 == 0 )
  {
    if ( *(_WORD *)v4 != *(_WORD *)v8 )
    {
      v13 = *(_WORD *)v4 < *(_WORD *)v8 ? -1 : 1;
      goto LABEL_13;
    }
    v4 = (_QWORD *)((char *)v4 + 2);
    v8 = (_QWORD *)((char *)v8 + 2);
    --v11;
  }
  v13 = 0;
LABEL_13:
  v14 = v13;
  if ( !v13 )
  {
    if ( v10 == v9 )
      goto LABEL_15;
    if ( v10 < v9 )
    {
LABEL_20:
      v7 = *a1;
      goto LABEL_15;
    }
    v14 = 1;
  }
  if ( v14 < 0 )
    goto LABEL_20;
LABEL_15:
  result = a2;
  *a2 = v7;
  return result;
}
