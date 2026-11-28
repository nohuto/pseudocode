/*
 * XREFs of ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18055B460
 * Callers:
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x180196440 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ??1CSyncIntegrationManager@@EEAA@XZ @ 0x18055B2CC (--1CSyncIntegrationManager@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::InternalClose(
        __int64 a1)
{
  return CloseHandle(*(HANDLE *)(a1 + 8));
}
