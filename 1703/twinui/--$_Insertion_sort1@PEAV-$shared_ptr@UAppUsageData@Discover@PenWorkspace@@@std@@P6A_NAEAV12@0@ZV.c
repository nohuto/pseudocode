/*
 * XREFs of ??$_Insertion_sort1@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@ZV12@@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@Z0@Z @ 0x18036E8D8
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x18036ECF8 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018981C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Insertion_sort1<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &),std::shared_ptr<PenWorkspace::Discover::AppUsageData>>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Last,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *),
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *a4)
{
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *i; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v8; // r14
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v9; // rsi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v10; // rcx
  bool v11; // al
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> _Right; // [rsp+28h] [rbp-30h] BYREF

  if ( _First != _Last )
  {
    for ( i = _First + 1; i != _Last; ++i )
    {
      v8 = i;
      _Right = 0LL;
      if ( &_Right != i )
      {
        _Right._Rep = i->_Rep;
        i->_Rep = 0LL;
        _Right._Ptr = i->_Ptr;
        i->_Ptr = 0LL;
      }
      v9 = i;
      if ( _Pred(&_Right, _First) )
      {
        if ( _First != i )
        {
          do
          {
            --v9;
            std::shared_ptr<ViewInfoAuto>::operator=(v9 + 1, v9);
          }
          while ( v9 != _First );
        }
        v10 = _First;
      }
      else
      {
        while ( 1 )
        {
          v11 = _Pred(&_Right, --v9);
          v10 = v8;
          if ( !v11 )
            break;
          std::shared_ptr<ViewInfoAuto>::operator=(v8, v9);
          v8 = v9;
        }
      }
      std::shared_ptr<ViewInfoAuto>::operator=(v10, &_Right);
      if ( _Right._Rep )
        std::_Ref_count_base::_Decref(_Right._Rep);
    }
  }
}
