/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801ACB40
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1801AEA04 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18017A344 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18018F328 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801AC9BC (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801AD874 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___ @ 0x1801AD980 (std--find_if_std--_Vb_iterator_std--_Wrap_alloc_std--allocator_unsigned_int_______lambda_a4ffa82.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801AFCB0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        __int64 a6)
{
  _BYTE *v9; // r13
  unsigned __int16 v10; // ax
  signed int result; // eax
  __int64 v12; // r14
  unsigned int v13; // r14d
  unsigned __int64 *v14; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // r9
  unsigned int v17; // r14d
  int v18; // r12d
  int v19; // r15d
  unsigned int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  int v24; // eax
  __int64 *v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  __int128 v28; // [rsp+30h] [rbp-58h] BYREF
  __int128 v29; // [rsp+40h] [rbp-48h] BYREF
  __int128 v30; // [rsp+50h] [rbp-38h] BYREF
  __int64 v31[2]; // [rsp+60h] [rbp-28h] BYREF

  v9 = a5;
  *a5 = 0;
  if ( *(_WORD *)(a2 + 40) != 0xFFFE
    || *(_WORD *)(a2 + 46) != 0xFFFE
    || *(_BYTE *)(a2 + 45) != 0xFE
    || *(_BYTE *)(a2 + 42) != 1
    || a4 < 8
    || *(_BYTE *)(a3 + 3) != 91 )
  {
    return 1;
  }
  v10 = *(_WORD *)(a3 + 4);
  if ( !v10 || *(_WORD *)(a3 + 6) >= v10 )
    return -2147024883;
  if ( *(_BYTE *)(a3 + 1) != 1 || *(_BYTE *)a3 != 1 )
    return 1;
  v12 = a2 + 24;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
    a1,
    &a5,
    a2 + 24);
  if ( a5 == (_BYTE *)*a1 )
  {
    try
    {
      std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>(
        a1,
        &v28,
        v12);
      v14 = (unsigned __int64 *)(v28 + 48);
      std::vector<bool>::resize((__int64 *)(v28 + 48), *(unsigned __int16 *)(a3 + 4));
      v14[6] = 65280LL;
      v13 = 65280 * *(unsigned __int16 *)(a3 + 4);
      v14[4] = (unsigned __int64)operator new[](v13);
      *((_DWORD *)v14 + 10) = v13;
      *((_DWORD *)v14 + 11) = 0;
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
    v14 = (unsigned __int64 *)(a5 + 48);
  }
  v15 = *(unsigned __int16 *)(a3 + 4);
  if ( v15 != v14[3] )
    return -2147024883;
  v16 = *(unsigned __int16 *)(a3 + 6);
  if ( v14[3] < v16 )
    return -2147024883;
  if ( ((1 << (*(_WORD *)(a3 + 6) & 0x1F)) & *(_DWORD *)(*v14
                                                       + 4 * ((unsigned __int64)*(unsigned __int16 *)(a3 + 6) >> 5))) != 0 )
    return -2147024883;
  v17 = a4 - 8;
  v18 = v15 - 1;
  v19 = *(unsigned __int16 *)(a3 + 6);
  v20 = *((_DWORD *)v14 + 12);
  if ( v17 > v20 || (_DWORD)v16 != v18 && v17 != v20 )
    return -2147024883;
  v21 = (unsigned int)v16 * v20;
  if ( *((_DWORD *)v14 + 10) < (unsigned int)v21 + v17 )
    return -2147024883;
  memcpy_0((void *)(v14[4] + v21), (const void *)(a3 + 8), v17);
  if ( v19 == v18 )
    *((_DWORD *)v14 + 13) = v17;
  v22 = *v14;
  v23 = (unsigned __int64)*(unsigned __int16 *)(a3 + 6) >> 5;
  v24 = *(_DWORD *)(*v14 + 4 * v23);
  _bittestandset(&v24, *(_WORD *)(a3 + 6) & 0x1F);
  *(_DWORD *)(v22 + 4 * v23) = v24;
  v29 = *(_OWORD *)std::vector<bool>::end((__int64 *)v14, v31);
  v28 = *v14;
  v30 = v28;
  std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___(
    &v28,
    &v30,
    &v29);
  v25 = std::vector<bool>::end((__int64 *)v14, v31);
  v26 = *v25;
  if ( v28 == *(_OWORD *)v25 )
  {
    v27 = *((_DWORD *)v14 + 13) + *((_DWORD *)v14 + 12) * (*((_DWORD *)v14 + 6) - 1);
    *((_DWORD *)v14 + 11) = v27;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v26,
               (const char *)v14[4],
               v27,
               a6);
    if ( result < 0 )
      return result;
    *v9 = 1;
  }
  return 0;
}
