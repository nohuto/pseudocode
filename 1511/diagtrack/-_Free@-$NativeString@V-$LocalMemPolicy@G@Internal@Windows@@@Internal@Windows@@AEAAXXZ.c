/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768
 * Callers:
 *     ?FapGetBuildFlightId@@YAJAEA_K@Z @ 0x180005E20 (-FapGetBuildFlightId@@YAJAEA_K@Z.c)
 *     ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10 (-FapGetBuildFlightIdCustom@@YAJAEA_K@Z.c)
 *     ??_GCFlightsInfo@@MEAAPEAXI@Z @ 0x180006110 (--_GCFlightsInfo@@MEAAPEAXI@Z.c)
 *     ?ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z @ 0x180086030 (-ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z.c)
 *     ??$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_0f72161ff3d33792705fa261ac5702c4_@@@Z @ 0x180101FA0 (--$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?FapGetBuildFlightIdXBox@@YAJAEA_K@Z @ 0x180102064 (-FapGetBuildFlightIdXBox@@YAJAEA_K@Z.c)
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180102274 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@_ea_180102274.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
