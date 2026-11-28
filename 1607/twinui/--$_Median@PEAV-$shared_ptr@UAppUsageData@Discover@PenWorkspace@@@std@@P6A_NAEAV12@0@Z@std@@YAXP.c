/*
 * XREFs of ??$_Median@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x1804554AC
 * Callers:
 *     ??$_Unguarded_partition@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YA?AU?$pair@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAV12@@0@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV20@1@Z@Z @ 0x180455848 (--$_Unguarded_partition@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@.c)
 * Callees:
 *     ??$_Med3@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x1804553E4 (--$_Med3@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEA.c)
 */

__int64 __fastcall std::_Median<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, __int64 *))
{
  unsigned __int8 (__fastcall *v4)(__int64 *, __int64 *); // r15
  __int64 *v5; // r14
  __int64 v6; // rax
  __int64 *v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 *v10; // rbp

  v4 = a4;
  v5 = a3;
  v6 = ((char *)a3 - (char *)a1) >> 4;
  v7 = a2;
  if ( v6 > 40 )
  {
    v8 = 16 * ((v6 + 1) / 8);
    v9 = 32 * ((v6 + 1) / 8);
    v10 = &a1[(unsigned __int64)v8 / 8];
    std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      a1,
      &a1[(unsigned __int64)v8 / 8],
      &a1[(unsigned __int64)v9 / 8],
      a4);
    std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      &v7[v8 / 0xFFFFFFFFFFFFFFF8uLL],
      v7,
      &v7[(unsigned __int64)v8 / 8],
      v4);
    std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      &v5[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      &v5[v8 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      v4);
    a4 = v4;
    a3 = &v5[v8 / 0xFFFFFFFFFFFFFFF8uLL];
    a2 = v7;
    a1 = v10;
  }
  return std::_Med3<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
           a1,
           a2,
           a3,
           a4);
}
