/*
 * XREFs of ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A026C
 * Callers:
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x1804A0400 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804A0860 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z @ 0x1804A0E1C (-_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z.c)
 *     ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x1804A106C (-_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_bda6588c620057770672e0f7fde0ecc6___ @ 0x18049F6DC (_anonymous_namespace_--_EnforceNoInPageException__lambda_bda6588c620057770672e0f7fde0ecc6___.c)
 */

__int64 __fastcall CFileChunkMapView::GetChunkSize(CFileChunkMapView *this, unsigned __int64 *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v3[1] = this;
  v3[0] = &v4;
  return anonymous_namespace_::_EnforceNoInPageException__lambda_bda6588c620057770672e0f7fde0ecc6___((__int64)v3);
}
