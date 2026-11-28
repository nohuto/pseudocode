/*
 * XREFs of ??$_Median@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x18036EB8C
 * Callers:
 *     ??$_Unguarded_partition@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YA?AU?$pair@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAV12@@0@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV20@1@Z@Z @ 0x18036EF10 (--$_Unguarded_partition@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@.c)
 * Callees:
 *     ??$_Med3@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x18036EAC8 (--$_Med3@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEA.c)
 */

void __fastcall std::_Median<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Mid,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Last,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *))
{
  bool (__fastcall *v4)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *); // r15
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v5; // r14
  __int64 v6; // rax
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v7; // r12
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v10; // rbp

  v4 = _Pred;
  v5 = _Last;
  v6 = _Last - _First;
  v7 = _Mid;
  if ( v6 > 40 )
  {
    v8 = 16 * ((v6 + 1) / 8);
    v9 = 32 * ((v6 + 1) / 8);
    v10 = &_First[v8 / 0x10];
    std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      _First,
      &_First[v8 / 0x10],
      &_First[(unsigned __int64)v9 / 0x10],
      _Pred);
    std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      &v7[v8 / 0xFFFFFFFFFFFFFFF0uLL],
      v7,
      &v7[v8 / 0x10],
      v4);
    std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      &v5[v9 / 0xFFFFFFFFFFFFFFF0uLL],
      &v5[v8 / 0xFFFFFFFFFFFFFFF0uLL],
      v5,
      v4);
    _Pred = v4;
    _Last = &v5[v8 / 0xFFFFFFFFFFFFFFF0uLL];
    _Mid = v7;
    _First = v10;
  }
  std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
    _First,
    _Mid,
    _Last,
    _Pred);
}
