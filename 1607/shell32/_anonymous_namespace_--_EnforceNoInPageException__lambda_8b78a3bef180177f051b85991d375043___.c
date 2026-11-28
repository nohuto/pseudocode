/*
 * XREFs of _anonymous_namespace_::_EnforceNoInPageException__lambda_8b78a3bef180177f051b85991d375043___ @ 0x18049F660
 * Callers:
 *     ?GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z @ 0x1804A01B0 (-GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::_EnforceNoInPageException__lambda_8b78a3bef180177f051b85991d375043___(
        __int64 a1)
{
  char v1; // r9
  char v2; // al

  v1 = -1;
  if ( **(_QWORD **)a1 == **(_QWORD **)(a1 + 8) - 1LL )
  {
    v2 = 1 << (((unsigned __int64)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) - 1LL)
              / *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL)) & 7);
    v1 = v2 | (v2 - 1);
  }
  ***(_BYTE ***)(a1 + 24) = v1;
  return 0LL;
}
