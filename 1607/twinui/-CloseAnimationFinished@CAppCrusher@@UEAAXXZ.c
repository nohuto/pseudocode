/*
 * XREFs of ?CloseAnimationFinished@CAppCrusher@@UEAAXXZ @ 0x1801DA150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationFinished(CAppCrusher *this)
{
  *((_DWORD *)this + 50) = 0;
  *((_BYTE *)this + 128) = 0;
}
