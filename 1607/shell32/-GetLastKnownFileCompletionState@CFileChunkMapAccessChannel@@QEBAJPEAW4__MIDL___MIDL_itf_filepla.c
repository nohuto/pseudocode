/*
 * XREFs of ?GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0614
 * Callers:
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A02C0 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x1804A0400 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804A0860 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_5d5ae86d7b39b2b7d74f493b50c40ce3___ @ 0x18049F5D4 (_anonymous_namespace_--_EnforceNoInPageException__lambda_5d5ae86d7b39b2b7d74f493b50c40ce3___.c)
 */

__int64 __fastcall CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(
        CFileChunkMapAccessChannel *this,
        enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 0;
  v3[1] = this;
  v3[0] = &v4;
  return anonymous_namespace_::_EnforceNoInPageException__lambda_5d5ae86d7b39b2b7d74f493b50c40ce3___((__int64)v3);
}
