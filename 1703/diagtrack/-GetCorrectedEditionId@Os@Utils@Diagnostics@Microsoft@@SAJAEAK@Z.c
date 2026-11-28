/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18005BEE8
 * Callers:
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?UpdateProductType@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007B038 (-UpdateProductType@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18005C8D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005CAE8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18005CBB4 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  int v6; // r12d
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rcx
  __int64 *v10; // rax
  __int64 *i; // rax
  int pdwReturnedProductType; // [rsp+20h] [rbp-B8h]
  DWORD v13; // [rsp+30h] [rbp-A8h] BYREF
  void *v14[4]; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD v15[8]; // [rsp+58h] [rbp-80h] BYREF
  const void *Src[4]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14[3] = (void *)-2LL;
  *a1 = 0;
  v13 = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &v13) )
  {
    v14[0] = 0LL;
    v14[1] = 0LL;
    v14[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
                       v3,
                       v2);
    std::wstring::wstring(Src, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels");
    v15[0] = off_18019B9B0;
    v15[1] = v14;
    v15[7] = v15;
    v4 = Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(Src, v15, 131097LL);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v4 >= 0 )
    {
      v6 = 0;
      v7 = (__int64 *)v14[0];
      v8 = *(__int64 **)v14[0];
      while ( v8 != v7 )
      {
        if ( (unsigned __int64)v8[7] < 8 )
          v9 = v8 + 4;
        else
          v9 = (__int64 *)v8[4];
        if ( (unsigned int)_o__wcsicmp(v9, L"ServerCore") )
        {
          if ( *((_DWORD *)v8 + 16) == 1 )
          {
            v6 = 0;
            break;
          }
        }
        else
        {
          if ( *((_DWORD *)v8 + 16) != 1 )
            goto LABEL_34;
          v6 = 1;
        }
        if ( !*((_BYTE *)v8 + 25) )
        {
          v10 = (__int64 *)v8[2];
          if ( *((_BYTE *)v10 + 25) )
          {
            for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v8 = i;
            v8 = i;
          }
          else
          {
            do
            {
              v8 = v10;
              v10 = (__int64 *)*v10;
            }
            while ( !*((_BYTE *)v10 + 25) );
          }
        }
      }
      if ( !v6 )
      {
LABEL_34:
        *a1 = v13;
        goto LABEL_35;
      }
      switch ( v13 )
      {
        case 7u:
          *a1 = 13;
          break;
        case 8u:
          *a1 = 12;
          break;
        case 0x4Fu:
          *a1 = 160;
          break;
        case 0x50u:
          *a1 = 159;
          break;
        default:
          *a1 = v13;
          break;
      }
LABEL_35:
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(v14);
      std::_Deallocate(v14[0], 1uLL, 0x48uLL);
      return 0LL;
    }
    else
    {
      *a1 = v13;
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(v14);
      std::_Deallocate(v14[0], 1uLL, 0x48uLL);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x8000FFFFLL,
      pdwReturnedProductType);
    return 2147549183LL;
  }
}
