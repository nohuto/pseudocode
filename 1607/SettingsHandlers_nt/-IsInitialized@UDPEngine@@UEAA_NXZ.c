/*
 * XREFs of ?IsInitialized@UDPEngine@@UEAA_NXZ @ 0x180042420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UDPEngine::IsInitialized(UDPEngine *this)
{
  return *((_BYTE *)this + 192);
}
