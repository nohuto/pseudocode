/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18019962C
 * Callers:
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180051D0C (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18007A418 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800CAD70 (-IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18017BD28 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18017BFF8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801994A8 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180199F80 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___ @ 0x18019A058 (std--find_if_std--_Vb_iterator_std--_Wrap_alloc_std--allocator_unsigned_int_______lambda_a4ffa82.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18019A2C8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        Microsoft::Windows::Performance::CEventSourceHandler *a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        _BYTE *a5,
        __int64 a6)
{
  _BYTE *v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  signed int result; // eax
  unsigned __int16 v14; // ax
  unsigned int v15; // r14d
  unsigned __int64 *v16; // rbx
  __int64 v17; // r10
  unsigned __int64 v18; // r9
  unsigned int v19; // r14d
  int v20; // r12d
  int v21; // r15d
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  int v26; // eax
  __int64 *v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // r8d
  __int128 v30; // [rsp+30h] [rbp-58h] BYREF
  __int128 v31; // [rsp+40h] [rbp-48h] BYREF
  __int128 v32; // [rsp+50h] [rbp-38h] BYREF
  __int64 v33[2]; // [rsp+60h] [rbp-28h] BYREF

  v10 = a5;
  *a5 = 0;
  if ( !(unsigned __int8)Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
                           a1,
                           (const struct _EVENT_DESCRIPTOR *)(a2 + 40))
    || a4 < 8
    || *(_BYTE *)(v12 + 3) != 91 )
  {
    return 1;
  }
  v14 = *(_WORD *)(v12 + 4);
  if ( !v14 || *(_WORD *)(v12 + 6) >= v14 )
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
        &v30,
        a2 + 24);
      v16 = (unsigned __int64 *)(v30 + 48);
      std::vector<bool>::resize((__int64 *)(v30 + 48), a3[2]);
      v16[6] = 65280LL;
      v15 = 65280 * a3[2];
      v16[4] = (unsigned __int64)operator new[](v15);
      *((_DWORD *)v16 + 10) = v15;
      *((_DWORD *)v16 + 11) = 0;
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
    v16 = (unsigned __int64 *)(a5 + 48);
  }
  v17 = a3[2];
  if ( v17 != v16[3] )
    return -2147024883;
  v18 = a3[3];
  if ( v16[3] < v18 )
    return -2147024883;
  if ( ((1 << (a3[3] & 0x1F)) & *(_DWORD *)(*v16 + 4 * ((unsigned __int64)a3[3] >> 5))) != 0 )
    return -2147024883;
  v19 = a4 - 8;
  v20 = v17 - 1;
  v21 = a3[3];
  v22 = *((_DWORD *)v16 + 12);
  if ( v19 > v22 || (_DWORD)v18 != v20 && v19 != v22 )
    return -2147024883;
  v23 = (unsigned int)v18 * v22;
  if ( *((_DWORD *)v16 + 10) < (unsigned int)v23 + v19 )
    return -2147024883;
  memcpy_0((void *)(v16[4] + v23), a3 + 4, v19);
  if ( v21 == v20 )
    *((_DWORD *)v16 + 13) = v19;
  v24 = *v16;
  v25 = (unsigned __int64)a3[3] >> 5;
  v26 = *(_DWORD *)(*v16 + 4 * v25);
  _bittestandset(&v26, a3[3] & 0x1F);
  *(_DWORD *)(v24 + 4 * v25) = v26;
  v31 = *(_OWORD *)std::vector<bool>::end((__int64 *)v16, v33);
  v30 = *v16;
  v32 = v30;
  std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___(
    &v30,
    &v32,
    &v31);
  v27 = std::vector<bool>::end((__int64 *)v16, v33);
  v28 = *v27;
  if ( v30 == *(_OWORD *)v27 )
  {
    v29 = *((_DWORD *)v16 + 13) + *((_DWORD *)v16 + 12) * (*((_DWORD *)v16 + 6) - 1);
    *((_DWORD *)v16 + 11) = v29;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v28,
               (const char *)v16[4],
               v29,
               a6);
    if ( result < 0 )
      return result;
    *v10 = 1;
  }
  return 0;
}
