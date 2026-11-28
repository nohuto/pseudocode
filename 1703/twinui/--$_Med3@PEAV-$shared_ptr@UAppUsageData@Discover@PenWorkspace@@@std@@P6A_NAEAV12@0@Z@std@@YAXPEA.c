/*
 * XREFs of ??$_Med3@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x18036EAC8
 * Callers:
 *     ??$_Median@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x18036EB8C (--$_Median@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Mid,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Last,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *))
{
  std::_Ref_count_base *Rep; // rcx
  PenWorkspace::Discover::AppUsageData *Ptr; // rcx
  std::_Ref_count_base *v10; // rcx
  PenWorkspace::Discover::AppUsageData *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  PenWorkspace::Discover::AppUsageData *v13; // rcx

  if ( _Pred(_Mid, _First) )
  {
    Rep = _Mid->_Rep;
    _Mid->_Rep = _First->_Rep;
    _First->_Rep = Rep;
    Ptr = _Mid->_Ptr;
    _Mid->_Ptr = _First->_Ptr;
    _First->_Ptr = Ptr;
  }
  if ( _Pred(_Last, _Mid) )
  {
    v10 = _Last->_Rep;
    _Last->_Rep = _Mid->_Rep;
    _Mid->_Rep = v10;
    v11 = _Last->_Ptr;
    _Last->_Ptr = _Mid->_Ptr;
    _Mid->_Ptr = v11;
    if ( _Pred(_Mid, _First) )
    {
      v12 = _Mid->_Rep;
      _Mid->_Rep = _First->_Rep;
      _First->_Rep = v12;
      v13 = _Mid->_Ptr;
      _Mid->_Ptr = _First->_Ptr;
      _First->_Ptr = v13;
    }
  }
}
