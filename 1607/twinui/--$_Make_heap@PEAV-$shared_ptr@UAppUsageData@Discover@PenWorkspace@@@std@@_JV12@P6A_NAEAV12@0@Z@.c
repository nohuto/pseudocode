/*
 * XREFs of ??$_Make_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@ZPEA_J0@Z @ 0x180455304
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x180455628 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Adjust_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x180455044 (--$_Adjust_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Make_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(__int64, __int64))
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  std::_Ref_count_base **v7; // rbx
  std::_Ref_count_base *v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v5 = (a2 - a1) >> 4;
  v6 = v5 / 2;
  if ( v5 / 2 > 0 )
  {
    v7 = (std::_Ref_count_base **)(a1 + 16 * (v5 / 2));
    do
    {
      --v6;
      v7 -= 2;
      *(_OWORD *)v8 = 0LL;
      if ( v8 != v7 )
      {
        v8[1] = v7[1];
        v7[1] = 0LL;
        v8[0] = *v7;
        *v7 = 0LL;
      }
      std::_Adjust_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        a1,
        v6,
        v5,
        (int)v8,
        a3);
      if ( v8[1] )
        std::_Ref_count_base::_Decref(v8[1]);
    }
    while ( v6 > 0 );
  }
}
