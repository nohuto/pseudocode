/*
 * XREFs of _anonymous_namespace_::_EnforceNoInPageException__lambda_d8aaed84ebb32e6894e31b000b03c0f4___ @ 0x18049F804
 * Callers:
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804A0860 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::_EnforceNoInPageException__lambda_d8aaed84ebb32e6894e31b000b03c0f4___(
        _QWORD **a1)
{
  unsigned __int64 v1; // rtt
  unsigned __int64 v2; // rdx

  v1 = *a1[1];
  v2 = (v1 / (*a1)[1]) >> 3;
  *((_BYTE *)*a1 + v2 + 24) |= 1 << ((v1 / (*a1)[1]) & 7);
  return 0LL;
}
