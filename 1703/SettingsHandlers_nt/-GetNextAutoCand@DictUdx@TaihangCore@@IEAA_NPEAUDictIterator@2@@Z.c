/*
 * XREFs of ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180273190
 * Callers:
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802737B0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180273EF0 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 */

char __fastcall TaihangCore::DictUdx::GetNextAutoCand(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int64 v2; // r8
  int v4; // eax
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // r10
  int v9; // ecx

  v2 = *((_QWORD *)this + 1);
  v4 = *(_DWORD *)(v2 + 16);
  v5 = v2 + 1209216;
  if ( v4 > 2048 )
    v4 = 2048;
  v6 = 60LL * v4;
  v7 = *((_QWORD *)a2 + 2);
  v8 = v6 + v2 + 1209216;
  if ( v7 )
    v5 = v7 + 52;
  if ( v5 >= v8 )
    return 0;
  do
  {
    if ( *(_BYTE *)(v5 + 11) == 90
      && *((_WORD *)a2 + 58) == *(unsigned __int8 *)(v5 + 4)
      && *((_WORD *)a2 + 59) == *(unsigned __int8 *)(v5 + 5) )
    {
      break;
    }
    v5 += 60LL;
  }
  while ( v5 < v8 );
  if ( v5 >= v8 )
    return 0;
  v9 = 12;
  *((_WORD *)a2 + 1) = 2;
  if ( *(unsigned __int8 *)(v5 + 10) < 0xCu )
    v9 = *(unsigned __int8 *)(v5 + 10);
  *((_DWORD *)a2 + 2) = v9;
  *((_QWORD *)a2 + 2) = v5 + 8;
  TaihangCore::UdxFillIteratorCandInfo(a2, (struct TaihangCore::DictIterator *)v5, (struct TaihangCore::UDXENTRY *)v2);
  return 1;
}
