/*
 * XREFs of ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x1804A19E0
 * Callers:
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1804A1568 (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 * Callees:
 *     ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z @ 0x1804A1734 (--$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTe.c)
 *     ?CalcBucketedScaleFactor@@YAIUtagSIZE@@0@Z @ 0x1804A1884 (-CalcBucketedScaleFactor@@YAIUtagSIZE@@0@Z.c)
 *     ?LoadScalingOverrides@@YAXXZ @ 0x1804A1BA4 (-LoadScalingOverrides@@YAXXZ.c)
 */

__int64 __fastcall GetLegacyPhoneScaleFactor(tagSIZE resolution, tagSIZE dpi)
{
  DEVICE_SCALE_FACTOR v4; // esi
  ScalingCompatTelemetry::AppType v6[6]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  LoadScalingOverrides();
  v4 = g_legacyCompatScalingOverride;
  if ( g_legacyCompatScalingOverride == DEVICE_SCALE_FACTOR_INVALID )
    v4 = (unsigned int)CalcBucketedScaleFactor(resolution, dpi);
  v7 = v4;
  v6[0] = LegacyPhone;
  v8 = CalcBucketedScaleFactor(resolution, dpi);
  if ( !byte_180630F78 )
  {
    ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked<enum ScalingCompatTelemetry::AppType &,unsigned int &,unsigned int &>(
      v6,
      &v8,
      &v7);
    byte_180630F78 = 1;
  }
  return (unsigned int)v4;
}
