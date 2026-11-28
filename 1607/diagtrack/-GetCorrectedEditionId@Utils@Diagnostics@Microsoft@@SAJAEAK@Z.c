/*
 * XREFs of ?GetCorrectedEditionId@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18008A964
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18003F5E8 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C (-DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@XZ @ 0x18008B898 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_18008B898.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@0@Z @ 0x18008BB78 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::GetCorrectedEditionId(unsigned int *a1)
{
  int v3; // ebx
  int v4; // r15d
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *i; // rax
  DWORD pdwReturnedProductType; // [rsp+30h] [rbp-A8h] BYREF
  void *v11[2]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v13; // [rsp+50h] [rbp-88h]
  _QWORD v14[8]; // [rsp+58h] [rbp-80h] BYREF
  WCHAR v15[16]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v13 = -2LL;
  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    v11[0] = 0LL;
    v11[1] = 0LL;
    v11[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Buyheadnode();
    std::wstring::wstring((char *)v15, (char *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels");
    v14[0] = &std::_Func_impl<_lambda_8842f8e133f8731e2ef2a30990423389_,std::allocator<int>,bool,std::wstring const &,std::wstring const &,unsigned long,void *,unsigned long>::`vftable';
    v14[1] = v11;
    v14[7] = v14;
    v3 = Microsoft::Diagnostics::Utils::DoForEachValueInRegistryKey(v15, (__int64)v14);
    std::wstring::_Tidy(v15, 1, 0LL);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = (__int64 *)v11[0];
      v6 = *(__int64 **)v11[0];
      while ( v6 != v5 )
      {
        if ( (unsigned __int64)v6[7] < 8 )
          v7 = v6 + 4;
        else
          v7 = (__int64 *)v6[4];
        if ( (unsigned int)_o__wcsicmp(v7) )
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
            goto LABEL_34;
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
LABEL_34:
        *a1 = pdwReturnedProductType;
        goto LABEL_35;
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
LABEL_35:
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
        v11,
        v12,
        *(_QWORD *)v11[0],
        v11[0]);
      std::_Deallocate((char *)v11[0], 1uLL, 0x48uLL);
      return 0LL;
    }
    else
    {
      *a1 = pdwReturnedProductType;
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
        v11,
        v12,
        *(_QWORD *)v11[0],
        v11[0]);
      std::_Deallocate((char *)v11[0], 1uLL, 0x48uLL);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
