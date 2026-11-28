/*
 * XREFs of ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x1803BE674
 * Callers:
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1803BE59C (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 * Callees:
 *     ?_Init@ios_base@std@@IEAAXXZ @ 0x180378BB4 (-_Init@ios_base@std@@IEAAXXZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18037A370 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ?widen@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBADD@Z @ 0x1803D6E18 (-widen@-$basic_ios@DU-$char_traits@D@std@@@std@@QEBADD@Z.c)
 */

__int64 __fastcall std::ostream::ostream(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx

  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::ostream::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  v4 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  std::ios_base::_Init((std::ios_base *)v4);
  *(_QWORD *)(v4 + 72) = a2;
  *(_QWORD *)(v4 + 80) = 0LL;
  LOBYTE(v5) = 32;
  *(_BYTE *)(v4 + 88) = std::ios::widen(v4, v5);
  if ( !*(_QWORD *)(v4 + 72) )
    std::basic_ios<unsigned short>::setstate(v4, 4, 0);
  return a1;
}
