/*
 * XREFs of ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1804E3630
 * Callers:
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x1804E3490 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x18051DCE0 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x18051DC28 (-Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 */

void __fastcall CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(_OWORD *a1)
{
  __int128 v1; // xmm1
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-18h]

  v1 = a1[1];
  v2[0] = *a1;
  v3 = *((_QWORD *)a1 + 4);
  v2[1] = v1;
  memset_0(a1, 0, 0x28uLL);
  CTypeAheadLocalSettings::Destroy((struct TYPEAHEAD_LOCAL_SETTINGS *)v2);
}
