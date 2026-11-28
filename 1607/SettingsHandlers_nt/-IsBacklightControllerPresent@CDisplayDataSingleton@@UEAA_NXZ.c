/*
 * XREFs of ?IsBacklightControllerPresent@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C0250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayDataSingleton::IsBacklightControllerPresent(CDisplayDataSingleton *this)
{
  return *((_QWORD *)this + 48) != 0LL;
}
