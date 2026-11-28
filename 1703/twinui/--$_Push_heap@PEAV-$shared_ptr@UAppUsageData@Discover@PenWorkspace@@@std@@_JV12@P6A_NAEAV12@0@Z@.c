/*
 * XREFs of ??$_Push_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036EC4C
 * Callers:
 *     ??$_Adjust_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036E748 (--$_Adjust_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018981C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall std::_Push_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        __int64 _Hole,
        __int64 _Top,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Val,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *))
{
  __int64 v5; // rbx
  __int64 v6; // rax
  bool i; // cc
  __int64 v11; // rbp

  v5 = _Hole;
  v6 = (_Hole - 1) / 2;
  for ( i = _Top < _Hole; ; i = _Top < v11 )
  {
    v11 = v6;
    if ( !i || !_Pred(&_First[v6], _Val) )
      break;
    std::shared_ptr<ViewInfoAuto>::operator=(&_First[v5], &_First[v11]);
    v5 = v11;
    v6 = (v11 - 1) / 2;
  }
  std::shared_ptr<ViewInfoAuto>::operator=(&_First[v5], _Val);
}
