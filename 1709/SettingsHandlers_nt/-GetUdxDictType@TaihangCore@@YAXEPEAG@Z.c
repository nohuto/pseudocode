/*
 * XREFs of ?GetUdxDictType@TaihangCore@@YAXEPEAG@Z @ 0x18022EA00
 * Callers:
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E8B0 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x18022ECE0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::GetUdxDictType(TaihangCore *this, __int16 *a2, unsigned __int16 *a3)
{
  __int16 v3; // ax

  switch ( (unsigned __int8)this )
  {
    case 1u:
      v3 = 26;
      break;
    case 2u:
      v3 = 27;
      break;
    case 3u:
      v3 = 24;
      break;
    case 4u:
      v3 = 25;
      break;
    default:
      v3 = 8;
      break;
  }
  *a2 = v3;
}
