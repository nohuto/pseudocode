/*
 * XREFs of TaihangCore::IsFileInAccessibleFolder @ 0x180273450
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802738F0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180273B60 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     TaihangCore::GetProcessIntegrityLevel @ 0x180273298 (TaihangCore--GetProcessIntegrityLevel.c)
 */

char __fastcall TaihangCore::IsFileInAccessibleFolder(__int64 a1)
{
  if ( (unsigned __int8)GetVersion() <= 5u || TaihangCore::GetProcessIntegrityLevel() >= 2 )
    return 1;
  else
    return TaihangCore::IsUnderLocalAppDataLow(a1);
}
