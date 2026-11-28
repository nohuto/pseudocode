/*
 * XREFs of ?IsFormatted@CMtPtRemote@@UEAAHXZ @ 0x180464390
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x180463D80 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsFormatted(unsigned int **this)
{
  return (unsigned int)CMtPtRemote::GetAttributes(this) != -1;
}
