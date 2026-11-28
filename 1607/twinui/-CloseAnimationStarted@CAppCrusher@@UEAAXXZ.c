/*
 * XREFs of ?CloseAnimationStarted@CAppCrusher@@UEAAXXZ @ 0x1801DA160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationStarted(CAppCrusher *this)
{
  *((_BYTE *)this + 128) = 1;
}
