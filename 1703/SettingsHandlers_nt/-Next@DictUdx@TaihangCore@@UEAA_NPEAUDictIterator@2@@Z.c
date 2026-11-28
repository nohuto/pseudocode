/*
 * XREFs of ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802737B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180273190 (-GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180273234 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180273D68 (TaihangCore--UdxCheckFileHeader.c)
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180273EF0 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 */

char __fastcall TaihangCore::DictUdx::Next(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int16 v3; // si
  __int64 v4; // rcx
  __int64 v6; // rdx
  TaihangCore::DictUdx *v7; // rcx
  struct TaihangCore::UDXENTRY *v8; // r8
  int v9; // eax
  __int64 v10; // rbx
  int v11; // ecx

  HIBYTE(v3) = 0;
  v4 = *((_QWORD *)this + 1);
  if ( !v4 || !(unsigned __int8)TaihangCore::UdxCheckFileHeader(v4) )
    return 0;
  if ( *(_WORD *)(v6 + 162) == 1 )
  {
    v9 = *(_DWORD *)(v6 + 40);
    if ( v9 > 0 )
    {
      v10 = *(_QWORD *)(v6 + 16);
      *(_WORD *)v6 = 8;
      *(_DWORD *)(v6 + 40) = v9 - 1;
      v11 = 12;
      if ( *(unsigned __int8 *)(v10 + 62) < 0xCu )
        v11 = *(unsigned __int8 *)(v10 + 62);
      *(_DWORD *)(v6 + 8) = v11;
      *(_QWORD *)(v6 + 16) = v10 + 60;
      LOBYTE(v3) = *(_BYTE *)(v10 + 63) != 90;
      *(_WORD *)(v6 + 2) = v3;
      TaihangCore::UdxFillIteratorCandInfo(a2, (struct TaihangCore::DictIterator *)(v10 + 52), v8);
      *((_QWORD *)a2 + 19) = 10000000 * (*(unsigned int *)(v10 + 52) + 0x2EE7DD480LL);
      return 1;
    }
    return 0;
  }
  if ( *(int *)(v6 + 40) > 0 && TaihangCore::DictUdx::GetNextCand(v7, (struct TaihangCore::DictIterator *)v6) )
    return 1;
  if ( *((_QWORD *)a2 + 2) < (unsigned __int64)(*((_QWORD *)this + 1) + 1209216LL) )
    *((_QWORD *)a2 + 2) = 0LL;
  return TaihangCore::DictUdx::GetNextAutoCand(this, a2);
}
