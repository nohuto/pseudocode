/*
 * XREFs of ??$_Sort_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@Z@Z @ 0x18036EE1C
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x18036ECF8 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018981C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Adjust_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036E748 (--$_Adjust_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Sort_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Last,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *))
{
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rsi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> _Val; // [rsp+38h] [rbp-20h] BYREF

  if ( (__int64)(((char *)_Last - (char *)_First) & 0xFFFFFFFFFFFFFFF0uLL) > 16 )
  {
    v5 = _Last - 1;
    v6 = -8LL - (_QWORD)_First;
    v7 = 16LL - (_QWORD)_First;
    do
    {
      _Val = 0LL;
      if ( &_Val != v5 )
      {
        _Val._Rep = v5->_Rep;
        v5->_Rep = 0LL;
        _Val._Ptr = v5->_Ptr;
        v5->_Ptr = 0LL;
      }
      std::shared_ptr<ViewInfoAuto>::operator=(v5, _First);
      std::_Adjust_heap<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        _First,
        0LL,
        ((__int64)&v5->_Rep + v6) >> 4,
        &_Val,
        _Pred);
      if ( _Val._Rep )
        std::_Ref_count_base::_Decref(_Val._Rep);
      --v5;
    }
    while ( (__int64)(((unsigned __int64)v5 + v7) & 0xFFFFFFFFFFFFFFF0uLL) > 16 );
  }
}
