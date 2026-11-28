/*
 * XREFs of ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x1803C2FC0
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x1803C48E8 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1803CA3E8 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803CACA8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803CCF64 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x1803B75C4 (--$_Buynode@U-$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@-$_Tree_buy@U-$pair@QEA.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x1803B89E0 (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D4764 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUH.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](__int64 *a1, __int64 *a2)
{
  _QWORD *v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8[2]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v9; // [rsp+48h] [rbp-19h] BYREF
  __int64 v10; // [rsp+58h] [rbp-9h]
  __int64 v11; // [rsp+60h] [rbp-1h]
  int v12; // [rsp+68h] [rbp+7h]
  __int64 v13; // [rsp+6Ch] [rbp+Bh]
  int v14; // [rsp+74h] [rbp+13h]
  __int64 v15; // [rsp+78h] [rbp+17h] BYREF
  _QWORD v16[4]; // [rsp+80h] [rbp+1Fh] BYREF
  int v17; // [rsp+A0h] [rbp+3Fh]
  __int64 v18; // [rsp+A4h] [rbp+43h]
  int v19; // [rsp+ACh] [rbp+4Bh]

  v8[1] = -2LL;
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::lower_bound(
    a1,
    v8,
    a2);
  v5 = v8[0];
  if ( v8[0] == *a1 || *v4 < *(_QWORD *)(v8[0] + 32) )
  {
    memset_0(&v9, 0, 0x30uLL);
    v11 = 0LL;
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
    v15 = *a2;
    v16[0] = 0LL;
    v16[1] = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v16[2] = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v16[3] = 0LL;
    v17 = 0;
    v18 = 0LL;
    v19 = 0;
    v6 = std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode<std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>>(
           (__int64)a1,
           (__int64)&v15);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
      a1,
      v8,
      v5,
      (unsigned __int64 *)(v6 + 32),
      v6);
    v5 = v8[0];
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(v16);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v9);
  }
  return v5 + 40;
}
