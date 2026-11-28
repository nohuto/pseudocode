/*
 * XREFs of ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E8B0
 * Callers:
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x18022ECE0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     ?GetUdxDictType@TaihangCore@@YAXEPEAG@Z @ 0x18022EA00 (-GetUdxDictType@TaihangCore@@YAXEPEAG@Z.c)
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x18022F434 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 *     ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180231150 (-IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z.c)
 */

bool __fastcall TaihangCore::DictUdx::GetNextCand(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int64 i; // rdi
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  TaihangCore *v7; // rcx
  unsigned __int16 *v8; // r8

  for ( i = *((_QWORD *)a2 + 2) + 52LL; *((int *)a2 + 10) > 0 && *(_BYTE *)(i + 11) != 90; i += 60LL )
    --*((_DWORD *)a2 + 10);
  v4 = *((_DWORD *)a2 + 10);
  if ( v4 )
  {
    v5 = 12;
    *((_DWORD *)a2 + 10) = v4 - 1;
    v6 = *(unsigned __int8 *)(i + 10);
    *((_QWORD *)a2 + 2) = i + 8;
    *((_WORD *)a2 + 1) = 0;
    if ( v6 < 12 )
      v5 = v6;
    *((_DWORD *)a2 + 2) = v5;
    if ( (unsigned __int8)TaihangCore::VelocityDelegate::IsFeatureEnabled() )
    {
      LOBYTE(v7) = *(_BYTE *)(i + 8);
      TaihangCore::GetUdxDictType(v7, (unsigned __int8)a2, v8);
    }
    else
    {
      *(_WORD *)a2 = 8;
    }
    TaihangCore::UdxFillIteratorCandInfo(a2, (struct TaihangCore::DictIterator *)i, (struct TaihangCore::UDXENTRY *)v8);
    LOBYTE(v4) = 1;
  }
  return v4;
}
