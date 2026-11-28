/*
 * XREFs of ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x180273234
 * Callers:
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802737B0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x180273EF0 (-UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z.c)
 */

bool __fastcall TaihangCore::DictUdx::GetNextCand(TaihangCore::DictUdx *this, struct TaihangCore::DictIterator *a2)
{
  __int64 i; // rdx
  int v4; // eax
  int v5; // ecx
  int v6; // eax

  for ( i = *((_QWORD *)a2 + 2) + 52LL; *((int *)a2 + 10) > 0 && *(_BYTE *)(i + 11) != 90; i += 60LL )
    --*((_DWORD *)a2 + 10);
  v4 = *((_DWORD *)a2 + 10);
  if ( v4 )
  {
    v5 = 12;
    *((_DWORD *)a2 + 10) = v4 - 1;
    v6 = *(unsigned __int8 *)(i + 10);
    *((_WORD *)a2 + 1) = 0;
    if ( v6 < 12 )
      v5 = v6;
    *((_DWORD *)a2 + 2) = v5;
    *((_QWORD *)a2 + 2) = i + 8;
    TaihangCore::UdxFillIteratorCandInfo(a2, (struct TaihangCore::DictIterator *)i, a2);
    LOBYTE(v4) = 1;
  }
  return v4;
}
