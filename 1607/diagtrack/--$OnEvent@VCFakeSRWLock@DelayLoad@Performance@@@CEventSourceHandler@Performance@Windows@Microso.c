/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180142B18
 * Callers:
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180042254 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180052364 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x18007DB08 (-IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18011ECD0 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18011F2D8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18014298C (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180143520 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     ??$find_if@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V_lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e_@@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@0V_lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e_@@@Z @ 0x1801435D0 (--$find_if@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V_lambda_a4ffa826d48db.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180143ADC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        Microsoft::Windows::Performance::CEventSourceHandler *a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        _BYTE *a5,
        __int64 a6)
{
  _BYTE *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  signed int result; // eax
  unsigned __int16 v15; // ax
  unsigned int v16; // r14d
  unsigned __int64 *v17; // rbx
  __int64 v18; // r10
  unsigned __int64 v19; // r9
  unsigned int v20; // r14d
  bool v21; // r15
  __int64 v22; // rcx
  char v23; // r10
  __int64 v24; // r9
  __int64 *v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  __int128 v28; // [rsp+30h] [rbp-58h] BYREF
  __int128 v29; // [rsp+40h] [rbp-48h] BYREF
  __int128 v30; // [rsp+50h] [rbp-38h] BYREF
  __int64 v31[2]; // [rsp+60h] [rbp-28h] BYREF

  v10 = a5;
  *a5 = 0;
  if ( !(unsigned __int8)Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
                           a1,
                           (const struct _EVENT_DESCRIPTOR *)(a2 + 40))
    || v13 < 8
    || *(_BYTE *)(v12 + 3) != 91 )
  {
    return 1;
  }
  v15 = *(_WORD *)(v12 + 4);
  if ( !v15 || *(_WORD *)(v12 + 6) >= v15 )
    return -2147024883;
  if ( *(_BYTE *)(v12 + 1) != 1 || *(_BYTE *)v12 != 1 )
    return 1;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
    v11,
    &a5,
    a2 + 24);
  if ( a5 == *(_BYTE **)a1 )
  {
    try
    {
      std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>(
        a1,
        &v28,
        a2 + 24);
      v17 = (unsigned __int64 *)(v28 + 48);
      std::vector<bool>::resize((__int64 *)(v28 + 48), a3[2]);
      v17[6] = 65280LL;
      v16 = 65280 * a3[2];
      v17[4] = (unsigned __int64)operator new[](v16);
      *((_DWORD *)v17 + 10) = v16;
      *((_DWORD *)v17 + 11) = 0;
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( std::length_error )
    {
      return -2147024883;
    }
  }
  else
  {
    v17 = (unsigned __int64 *)(a5 + 48);
  }
  v18 = a3[2];
  if ( v18 != v17[3] )
    return -2147024883;
  v19 = a3[3];
  if ( v17[3] < v19 )
    return -2147024883;
  if ( ((1 << (a3[3] & 0x1F)) & *(_DWORD *)(*v17 + 4 * ((unsigned __int64)a3[3] >> 5))) != 0 )
    return -2147024883;
  v20 = a4 - 8;
  v21 = (_DWORD)v19 == (_DWORD)v18 - 1;
  if ( v20 > *((_DWORD *)v17 + 12) || (_DWORD)v19 != (_DWORD)v18 - 1 && v20 != *((_DWORD *)v17 + 12) )
    return -2147024883;
  v22 = (unsigned int)(*((_DWORD *)v17 + 12) * v19);
  if ( *((_DWORD *)v17 + 10) < (unsigned int)v22 + v20 )
    return -2147024883;
  memcpy_0((void *)(v17[4] + v22), a3 + 4, v20);
  if ( v21 )
    *((_DWORD *)v17 + 13) = v20;
  *(_DWORD *)(*v17 + 4 * ((unsigned __int64)a3[3] >> 5)) |= 1 << (a3[3] & 0x1F);
  v29 = *(_OWORD *)std::vector<bool>::end((__int64 *)v17, v31);
  v28 = *v17;
  v30 = v28;
  LOBYTE(v24) = v23;
  std::find_if<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,_lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e_>(
    &v28,
    &v30,
    &v29,
    v24,
    -2LL);
  v25 = std::vector<bool>::end((__int64 *)v17, v31);
  v26 = *v25;
  if ( v28 == *(_OWORD *)v25 )
  {
    v27 = *((_DWORD *)v17 + 13) + *((_DWORD *)v17 + 12) * (*((_DWORD *)v17 + 6) - 1);
    *((_DWORD *)v17 + 11) = v27;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v26,
               (const char *)v17[4],
               v27,
               a6);
    if ( result < 0 )
      return result;
    *v10 = 1;
  }
  return 0;
}
