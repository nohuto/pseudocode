/*
 * XREFs of _anonymous_namespace_::_EnforceNoInPageException__lambda_f959abfcae26fa8487124d4eb7f8124e___ @ 0x18049F964
 * Callers:
 *     ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x1804A0214 (-GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::_EnforceNoInPageException__lambda_f959abfcae26fa8487124d4eb7f8124e___(
        __int64 a1)
{
  unsigned __int64 v1; // rtt
  unsigned __int8 v2; // r8

  v1 = **(_QWORD **)(a1 + 8);
  v2 = 1 << ((v1 / *(_QWORD *)(*(_QWORD *)a1 + 8LL)) & 7);
  ***(_BYTE ***)(a1 + 16) = (v2 & *(_BYTE *)(*(_QWORD *)a1 + ((v1 / *(_QWORD *)(*(_QWORD *)a1 + 8LL)) >> 3) + 24)) == v2;
  return 0LL;
}
