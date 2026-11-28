/*
 * XREFs of ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@6@@Z @ 0x180066824
 * Callers:
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800428D8 (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180066AD4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x180066B58 (--$emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006E504 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006E504.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(
        __int64 a1,
        __int64 a2,
        struct _Mtx_internal_imp_t *a3,
        ULONGLONG *a4,
        __int64 ***a5)
{
  ULONGLONG TickCount64; // rax
  int v7; // eax
  __int64 **v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 *i; // rax
  char *Src; // rax
  _Mtx_t v19; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  __int64 v21; // [rsp+60h] [rbp-A8h]
  void *v22[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-88h]
  __int64 v24[4]; // [rsp+88h] [rbp-80h] BYREF
  int v25[8]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v26[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v27[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v28[32]; // [rsp+108h] [rbp+0h] BYREF
  void **v29; // [rsp+128h] [rbp+20h] BYREF
  void *v30; // [rsp+130h] [rbp+28h] BYREF
  int v31[28]; // [rsp+238h] [rbp+130h] BYREF

  v21 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v19, a3);
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::emplace<_GUID const &,int>((int)a5);
  ++*(_DWORD *)(v24[0] + 44);
  TickCount64 = GetTickCount64();
  if ( TickCount64 > *a4 )
  {
    *a4 = TickCount64 + 1800000;
    v22[2] = 0LL;
    v23 = 7LL;
    LOWORD(v22[0]) = 0;
    v8 = *a5;
    v9 = **a5;
    v10 = -1LL;
    while ( v9 != (__int64 *)v8 )
    {
      v11 = std::to_wstring((__int64)v28);
      v12 = Microsoft::Diagnostics::Utils::String::StringFromGUID(v27, (__int64)v9 + 28, 1);
      v13 = std::operator+<unsigned short>(v26, v12, L":");
      v14 = (void *)std::operator+<unsigned short>(v24, v13, v11);
      v15 = std::operator+<unsigned short>(v25, v14, L"|");
      std::wstring::append((const void **)v22, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy_deallocate_only((__int64)v25);
      std::wstring::_Tidy_deallocate_only((__int64)v24);
      std::wstring::_Tidy_deallocate_only((__int64)v26);
      std::wstring::_Tidy_deallocate_only((__int64)v27);
      std::wstring::_Tidy_deallocate_only((__int64)v28);
      if ( !*((_BYTE *)v9 + 25) )
      {
        v16 = (__int64 *)v9[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v9 = i;
          v9 = i;
        }
        else
        {
          do
          {
            v9 = v16;
            v16 = (__int64 *)*v16;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v29,
      L"DecodingDroppedProviderCounts_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v29 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    Src = (char *)v22;
    if ( v23 >= 8 )
      Src = (char *)v22[0];
    v24[0] = (__int64)L"producerMap";
    v24[1] = 11LL;
    do
      ++v10;
    while ( *(_WORD *)&Src[2 * v10] );
    JsonBuilder::AddValue(&v30, v25, 0, (__int64)v31, (char **)v24, 0xF5u, 2 * v10, Src);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v29,
      1);
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear(a5);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v29);
    std::wstring::_Tidy_deallocate_only((__int64)v22);
  }
  if ( (_BYTE)v20 )
  {
    v7 = _Mtx_unlock(v19);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
