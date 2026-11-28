/*
 * XREFs of ?IsTrackingPrograms@ProgramTrackingProvider@@UEAA_NXZ @ 0x180121F30
 * Callers:
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E413C (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall ProgramTrackingProvider::IsTrackingPrograms(ProgramTrackingProvider *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"Start_TrackProgs",
           1);
}
