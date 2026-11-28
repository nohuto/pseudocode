/*
 * XREFs of ?InternalAddRef@?$ComPtr@VDisplayScalingOverride@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D5A04
 * Callers:
 *     ?RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z @ 0x1800CA934 (-RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z.c)
 *     ?SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D5BD0 (-SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18005982C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayScalingOverride>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 72);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 72), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details::StrongReference *)(2 * v2 + 16),
      (volatile int *)v1);
  }
}
