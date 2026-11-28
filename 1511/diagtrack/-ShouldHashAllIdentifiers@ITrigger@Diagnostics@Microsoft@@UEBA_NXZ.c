/*
 * XREFs of ?ShouldHashAllIdentifiers@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180087F40
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ITrigger::ShouldHashAllIdentifiers(Microsoft::Diagnostics::ITrigger *this)
{
  return (*((_BYTE *)this + 208) & 8) != 0;
}
