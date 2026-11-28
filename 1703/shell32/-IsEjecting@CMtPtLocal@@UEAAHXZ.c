/*
 * XREFs of ?IsEjecting@CMtPtLocal@@UEAAHXZ @ 0x1802E54A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsEjecting(CMtPtLocal *this)
{
  return *((_DWORD *)this + 148) > 0;
}
