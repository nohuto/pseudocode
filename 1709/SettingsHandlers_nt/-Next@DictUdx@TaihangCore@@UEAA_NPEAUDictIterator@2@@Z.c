/*
 * XREFs of ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x18022ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E808 (-GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E8B0 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetUdxDictType@TaihangCore@@YAXEPEAG@Z @ 0x18022EA00 (-GetUdxDictType@TaihangCore@@YAXEPEAG@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x18022F434 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 *     ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180231150 (-IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z.c)
 */

char __fastcall TaihangCore::DictUdx::Next(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int16 v2; // di
  TaihangCore::DictUdx *v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  TaihangCore *v8; // rcx
  unsigned __int16 *v9; // r8
  int v10; // ecx

  HIBYTE(v2) = 0;
  if ( !*((_QWORD *)this + 1) || !TaihangCore::DictUdx::IsDataValid(this) )
    return 0;
  if ( *((_WORD *)a2 + 81) == 1 )
  {
    v6 = *((_DWORD *)a2 + 10);
    if ( v6 > 0 )
    {
      v7 = *((_QWORD *)a2 + 2);
      *((_DWORD *)a2 + 10) = v6 - 1;
      if ( (unsigned __int8)TaihangCore::VelocityDelegate::IsFeatureEnabled() )
      {
        LOBYTE(v8) = *(_BYTE *)(v7 + 60);
        TaihangCore::GetUdxDictType(v8, (__int16 *)a2, v9);
      }
      else
      {
        *(_WORD *)a2 = 8;
      }
      v10 = 12;
      if ( *(unsigned __int8 *)(v7 + 62) < 0xCu )
        v10 = *(unsigned __int8 *)(v7 + 62);
      *((_DWORD *)a2 + 2) = v10;
      *((_QWORD *)a2 + 2) = v7 + 60;
      LOBYTE(v2) = *(_BYTE *)(v7 + 63) != 90;
      *((_WORD *)a2 + 1) = v2;
      TaihangCore::UdxFillIteratorCandInfo(
        a2,
        (struct TaihangCore::DictIterator *)(v7 + 52),
        (struct TaihangCore::UDXENTRY *)v9);
      *((_QWORD *)a2 + 19) = 10000000 * (*(unsigned int *)(v7 + 52) + 0x2EE7DD480LL);
      return 1;
    }
    return 0;
  }
  if ( *((int *)a2 + 10) > 0 && TaihangCore::DictUdx::GetNextCand(v5, a2) )
    return 1;
  if ( *((_QWORD *)a2 + 2) < (unsigned __int64)(*((_QWORD *)this + 1) + 1209216LL) )
    *((_QWORD *)a2 + 2) = 0LL;
  return TaihangCore::DictUdx::GetNextAutoCand(this, a2);
}
