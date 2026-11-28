/*
 * XREFs of ??$_Adjust_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036E748
 * Callers:
 *     ??$_Make_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@ZPEA_J0@Z @ 0x18036E9F0 (--$_Make_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@.c)
 *     ??$_Sort_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@Z@Z @ 0x18036EE1C (--$_Sort_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@Y.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018981C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall std::_Adjust_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        __int64 _Hole,
        __int64 _Bottom,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Val,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *))
{
  __int64 v5; // rdi
  __int64 i; // rbx

  v5 = 2 * _Hole + 2;
  for ( i = _Hole; v5 < _Bottom; v5 = 2 * v5 + 2 )
  {
    if ( _Pred(&_First[v5], &_First[v5 - 1]) )
      --v5;
    std::shared_ptr<ViewInfoAuto>::operator=(&_First[i], &_First[v5]);
    i = v5;
  }
  if ( v5 == _Bottom )
  {
    std::shared_ptr<ViewInfoAuto>::operator=(&_First[i], &_First[_Bottom - 1]);
    i = _Bottom - 1;
  }
  std::_Push_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
    _First,
    i,
    _Hole,
    _Val,
    _Pred);
}
