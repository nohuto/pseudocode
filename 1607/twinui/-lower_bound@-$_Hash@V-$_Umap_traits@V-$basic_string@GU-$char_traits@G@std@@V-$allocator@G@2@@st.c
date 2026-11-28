/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801A5A00
 * Callers:
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x1800FFB80 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180455D60 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@U.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // r14
  _WORD **v4; // r10
  unsigned __int64 v5; // r15
  _WORD *v8; // r9
  int v9; // r12d
  unsigned __int64 v10; // rdx
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  int v18; // ebp
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  _WORD *v24; // r8
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // r9
  bool j; // zf
  int v28; // r9d
  _QWORD *v29; // rdx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r8
  _QWORD *result; // rax

  v3 = a3[3];
  v4 = (_WORD **)a3;
  v5 = a3[2];
  if ( v3 < 8 )
    v8 = a3;
  else
    v8 = (_WORD *)*a3;
  v9 = 0;
  v10 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v5; v10 = 0x100000001B3LL * (v12 ^ v10) )
    v12 = *((unsigned __int8 *)v8 + i++);
  v13 = a1[5];
  v14 = v13 & (v10 ^ HIDWORD(v10));
  if ( a1[6] <= v14 )
    v14 += -1LL - (v13 >> 1);
  v15 = a1[2];
  v16 = (_QWORD *)*a1;
  v17 = 2 * v14;
  v18 = 1;
  v19 = *(_QWORD **)(v15 + 8 * v17);
  v20 = v19;
  v21 = v15 + 8 * v17;
  while ( 1 )
  {
    v22 = v20 == v16 ? v16 : **(_QWORD ***)(v21 + 8);
    if ( v19 == v22 )
      break;
    v23 = v19 + 2;
    if ( v3 < 8 )
      v24 = v4;
    else
      v24 = *v4;
    v25 = v19[4];
    v26 = v5;
    if ( v25 < v5 )
      v26 = v19[4];
    if ( v19[5] >= 8uLL )
      v23 = (_QWORD *)*v23;
    for ( j = v26 == 0; ; j = v26 == 0 )
    {
      if ( j )
      {
        v28 = 0;
        goto LABEL_22;
      }
      if ( *(_WORD *)v23 != *v24 )
        break;
      v23 = (_QWORD *)((char *)v23 + 2);
      ++v24;
      --v26;
    }
    v28 = 1;
    if ( *(_WORD *)v23 < *v24 )
      v28 = -1;
LABEL_22:
    if ( !v28 && v25 >= v5 && v25 == v5 )
    {
      v29 = v19 + 2;
      v30 = v19[4];
      if ( v19[5] >= 8uLL )
        v29 = (_QWORD *)*v29;
      v31 = v19[4];
      if ( v5 < v30 )
        v31 = v5;
      if ( v3 >= 8 )
        v4 = (_WORD **)*v4;
      if ( v31 )
      {
        while ( *(_WORD *)v4 == *(_WORD *)v29 )
        {
          v4 = (_WORD **)((char *)v4 + 2);
          v29 = (_QWORD *)((char *)v29 + 2);
          if ( !--v31 )
            goto LABEL_34;
        }
        if ( *(_WORD *)v4 < *(_WORD *)v29 )
          v18 = -1;
        v9 = v18;
      }
LABEL_34:
      if ( !v9 && v5 >= v30 && v5 == v30 )
        v16 = v19;
      break;
    }
    v19 = (_QWORD *)*v19;
  }
  result = a2;
  *a2 = v16;
  return result;
}
