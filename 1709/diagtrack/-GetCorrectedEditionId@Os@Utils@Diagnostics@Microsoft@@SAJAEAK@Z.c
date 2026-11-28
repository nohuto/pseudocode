/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180047360
 * Callers:
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180049AE4 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x180082D0C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@0@Z @ 0x180039F0C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@XZ @ 0x180042954 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x180046C38 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  int v3; // ebx
  int v4; // r15d
  __int64 *v5; // r12
  __int64 *v6; // rbx
  const wchar_t *v7; // rcx
  __int64 *v8; // rax
  __int64 *i; // rax
  DWORD pdwReturnedProductType; // [rsp+30h] [rbp-A8h] BYREF
  void *v11[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 *v12[2]; // [rsp+48h] [rbp-90h] BYREF
  _QWORD v13[8]; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v14[4]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v12[1] = (__int64 *)-2LL;
  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    *(_OWORD *)v11 = 0LL;
    v11[0] = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buyheadnode();
    std::wstring::wstring((char *)v14, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels");
    v13[0] = off_1801B3320;
    v13[1] = v11;
    v13[7] = v13;
    v3 = Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(v14, (__int64)v13, 0x20019u);
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = (__int64 *)v11[0];
      v6 = *(__int64 **)v11[0];
      while ( v6 != v5 )
      {
        v7 = (const wchar_t *)(v6 + 4);
        if ( (unsigned __int64)v6[7] >= 8 )
          v7 = (const wchar_t *)v6[4];
        if ( _o__wcsicmp(v7, L"ServerCore") )
        {
          if ( *((_DWORD *)v6 + 16) == 1 )
          {
            v4 = 0;
            break;
          }
        }
        else
        {
          if ( *((_DWORD *)v6 + 16) != 1 )
            goto LABEL_33;
          v4 = 1;
        }
        if ( !*((_BYTE *)v6 + 25) )
        {
          v8 = (__int64 *)v6[2];
          if ( *((_BYTE *)v8 + 25) )
          {
            for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v6 = i;
            v6 = i;
          }
          else
          {
            do
            {
              v6 = v8;
              v8 = (__int64 *)*v8;
            }
            while ( !*((_BYTE *)v8 + 25) );
          }
        }
      }
      if ( !v4 )
      {
LABEL_33:
        *a1 = pdwReturnedProductType;
        goto LABEL_34;
      }
      switch ( pdwReturnedProductType )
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
          *a1 = pdwReturnedProductType;
          break;
      }
LABEL_34:
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
        (__int64 ***)v11,
        v12,
        *(__int64 **)v11[0],
        (__int64 *)v11[0]);
      std::_Deallocate((char *)v11[0], 1uLL, 0x48uLL);
      return 0LL;
    }
    else
    {
      *a1 = pdwReturnedProductType;
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
        (__int64 ***)v11,
        v12,
        *(__int64 **)v11[0],
        (__int64 *)v11[0]);
      std::_Deallocate((char *)v11[0], 1uLL, 0x48uLL);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
