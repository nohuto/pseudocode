/*
 * XREFs of ??1_Lockit@std@@QEAA@XZ @ 0x18008B1C4
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18008136C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x18008146C (--Bid@locale@std@@QEAA_KXZ.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x1800815F4 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18008B900 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x18008B9C4 (-_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z.c)
 *     tidy_global @ 0x18008BC20 (tidy_global.c)
 *     _std::use_facet_std::ctype_unsigned_short____::_1_::dtor$0 @ 0x180098804 (_std--use_facet_std--ctype_unsigned_short____--_1_--dtor$0.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$0 @ 0x18009882A (_std--_Locinfo--_Locinfo_--_1_--dtor$0.c)
 *     _std::locale::_Locimp::_Locimp_dtor_::_1_::dtor$0 @ 0x18009988E (_std--locale--_Locimp--_Locimp_dtor_--_1_--dtor$0.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180109010 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     _std::use_facet_std::collate_unsigned_short____::_1_::dtor$0 @ 0x1801090EA (_std--use_facet_std--collate_unsigned_short____--_1_--dtor$0.c)
 * Callees:
 *     _Mtxunlock @ 0x18008B364 (_Mtxunlock.c)
 */

void __fastcall std::_Lockit::~_Lockit(std::_Lockit *this)
{
  __int64 v1; // rax

  v1 = *(int *)this;
  if ( (_DWORD)v1 )
  {
    if ( (int)v1 < 4 )
      Mtxunlock(&CriticalSection + v1);
  }
  else
  {
    unlock_0(12LL);
  }
}
