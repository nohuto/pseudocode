/*
 * XREFs of ??0_Lockit@std@@QEAA@H@Z @ 0x18008B134
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18008136C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x18008146C (--Bid@locale@std@@QEAA_KXZ.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180081788 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18008B900 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x18008B9C4 (-_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z.c)
 *     tidy_global @ 0x18008BC20 (tidy_global.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180109010 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     _lock_0 @ 0x18008A7B4 (_lock_0.c)
 *     _Mtxlock @ 0x18008B354 (_Mtxlock.c)
 */

std::_Lockit *__fastcall std::_Lockit::_Lockit(std::_Lockit *this, int a2)
{
  *(_DWORD *)this = a2;
  if ( a2 )
  {
    if ( a2 < 4 )
      Mtxlock(&CriticalSection + a2);
  }
  else
  {
    lock_0(12LL);
  }
  return this;
}
