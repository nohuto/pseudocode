/*
 * XREFs of ??0_Lockit@std@@QEAA@H@Z @ 0x180012320
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180011F70 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x180012034 (-_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z.c)
 *     tidy_global @ 0x180012290 (tidy_global.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x18011998C (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180119A78 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18011A8F4 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??Bid@locale@std@@QEAA_KXZ @ 0x18011B2F4 (--Bid@locale@std@@QEAA_KXZ.c)
 * Callees:
 *     _lock_0 @ 0x18000E6E2 (_lock_0.c)
 *     _Mtxlock @ 0x180012D28 (_Mtxlock.c)
 */

std::_Lockit *__fastcall std::_Lockit::_Lockit(std::_Lockit *this, int a2)
{
  *(_DWORD *)this = a2;
  if ( a2 )
  {
    if ( a2 < 4 )
      Mtxlock(&stru_1803A0040 + a2);
  }
  else
  {
    lock_0(12LL);
  }
  return this;
}
