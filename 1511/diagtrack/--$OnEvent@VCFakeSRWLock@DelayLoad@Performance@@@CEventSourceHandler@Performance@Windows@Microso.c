/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD958
 * Callers:
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x18004A518 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800761FC (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x18007B8F4 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18008B0D4 (--_U@YAPEAX_K@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD7D8 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$find_if@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V_lambda_d71e4068568b7129aa802e7004b885a0_@@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@0V_lambda_d71e4068568b7129aa802e7004b885a0_@@@Z @ 0x1800DE578 (--$find_if@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V_lambda_d71e4068568b7.c)
 *     ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800DE6D4 (--A-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@.c)
 *     ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800DE8A0 (-IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800DEC90 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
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
  unsigned __int64 *v17; // rdi
  _QWORD *v18; // rax
  int v19; // r9d
  int v20; // r10d
  unsigned int v21; // r14d
  bool v22; // r15
  unsigned int v23; // ecx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // r9
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rdx
  __int64 v29; // r10
  __int64 v30; // r10
  __int64 v31; // r11
  __int64 v32; // rcx
  unsigned int v33; // r8d
  __int128 v34; // [rsp+30h] [rbp-48h] BYREF
  __int128 v35; // [rsp+40h] [rbp-38h] BYREF
  __int128 v36; // [rsp+50h] [rbp-28h] BYREF

  v10 = a5;
  *a5 = 0;
  if ( !Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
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
      v17 = (unsigned __int64 *)std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::operator[](
                                  a1,
                                  a2 + 24);
      std::vector<bool>::resize(v17, a3[2]);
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
  if ( a3[2] != v17[3] )
    return -2147024883;
  if ( v17[3] < a3[3] )
    return -2147024883;
  v18 = std::vector<bool>::operator[]((__int64 *)v17, &v36, a3[3]);
  if ( ((1 << v18[1]) & *(_DWORD *)*v18) != 0 )
    return -2147024883;
  v21 = a4 - 8;
  v22 = v19 == v20 - 1;
  v23 = *((_DWORD *)v17 + 12);
  if ( v21 > v23 || v19 != v20 - 1 && v21 != v23 )
    return -2147024883;
  v24 = v19 * v23;
  if ( *((_DWORD *)v17 + 10) < (unsigned int)v24 + v21 )
    return -2147024883;
  memcpy_0((void *)(v17[4] + v24), a3 + 4, v21);
  if ( v22 )
    *((_DWORD *)v17 + 13) = v21;
  v25 = std::vector<bool>::operator[]((__int64 *)v17, &v36, a3[3]);
  *(_DWORD *)*v25 |= 1 << v25[1];
  v27 = *v17;
  v28 = *v17;
  v34 = *v17;
  v29 = v17[3];
  if ( v29 )
  {
    if ( v29 >= 0 )
      *(_QWORD *)&v34 = v27 + 4 * ((unsigned __int64)v29 >> 5);
    else
      *(_QWORD *)&v34 = -4LL - 4 * ((unsigned __int64)(-1 - v29) >> 5) + v28;
    *((_QWORD *)&v34 + 1) = v29 & 0x1F;
  }
  v35 = v34;
  v34 = v27;
  v36 = v27;
  LOBYTE(v26) = (_BYTE)a5;
  std::find_if<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,_lambda_d71e4068568b7129aa802e7004b885a0_>(
    &v34,
    &v36,
    &v35,
    v26,
    -2LL);
  v32 = 0LL;
  if ( v30 )
  {
    if ( v30 >= 0 )
      v27 += 4 * ((unsigned __int64)v30 >> 5);
    else
      v27 += -4LL - 4 * ((unsigned __int64)(v31 - v30) >> 5);
    v32 = v30 & 0x1F;
  }
  if ( v34 == __PAIR128__(v32, v27) )
  {
    v33 = *((_DWORD *)v17 + 13) + *((_DWORD *)v17 + 12) * (v30 - 1);
    *((_DWORD *)v17 + 11) = v33;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v32,
               (const char *)v17[4],
               v33,
               a6);
    if ( result < 0 )
      return result;
    *v10 = 1;
  }
  return 0;
}
