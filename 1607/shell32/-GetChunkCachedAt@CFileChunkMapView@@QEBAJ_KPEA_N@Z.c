/*
 * XREFs of ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x1804A0214
 * Callers:
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x1804A0400 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z @ 0x1804A0E1C (-_CalculateExpandedRange@CFileChunkMap@@AEAAJ_K0PEA_K1PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_f959abfcae26fa8487124d4eb7f8124e___ @ 0x18049F964 (_anonymous_namespace_--_EnforceNoInPageException__lambda_f959abfcae26fa8487124d4eb7f8124e___.c)
 */

__int64 __fastcall CFileChunkMapView::GetChunkCachedAt(CFileChunkMapView *this, __int64 a2, bool *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  bool *v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  v5 = a3;
  v4[1] = &v6;
  v4[0] = this;
  v4[2] = &v5;
  *a3 = 0;
  return anonymous_namespace_::_EnforceNoInPageException__lambda_f959abfcae26fa8487124d4eb7f8124e___((__int64)v4);
}
