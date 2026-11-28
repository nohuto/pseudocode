/*
 * XREFs of ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0B98
 * Callers:
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A02C0 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804A0860 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0AA0 (-SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@.c)
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x1804A1624 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 * Callees:
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_ecf9f6ed2d141ddadc1430109bc5d839___ @ 0x18049F90C (_anonymous_namespace_--_EnforceNoInPageException__lambda_ecf9f6ed2d141ddadc1430109bc5d839___.c)
 */

__int64 __fastcall CFileChunkMapAccessChannel::UpdateFileCompletionState(_DWORD *a1, int a2)
{
  _DWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3[0] = a1;
  v3[1] = &v4;
  return anonymous_namespace_::_EnforceNoInPageException__lambda_ecf9f6ed2d141ddadc1430109bc5d839___(v3);
}
