/*
 * XREFs of ??$_Make_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@ZPEA_J0@Z @ 0x18036E9F0
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x18036ECF8 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Adjust_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036E748 (--$_Adjust_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Make_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Last,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *),
        __int64 *a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v8; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> _Val; // [rsp+38h] [rbp-20h] BYREF

  v6 = _Last - _First;
  v7 = v6 / 2;
  if ( v6 / 2 > 0 )
  {
    v8 = &_First[v6 / 2];
    do
    {
      --v7;
      --v8;
      _Val = 0LL;
      if ( &_Val != v8 )
      {
        _Val._Rep = v8->_Rep;
        v8->_Rep = 0LL;
        _Val._Ptr = v8->_Ptr;
        v8->_Ptr = 0LL;
      }
      std::_Adjust_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        _First,
        v7,
        v6,
        &_Val,
        _Pred);
      if ( _Val._Rep )
        std::_Ref_count_base::_Decref(_Val._Rep);
    }
    while ( v7 > 0 );
  }
}
