/*
 * XREFs of ?SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z @ 0x1804A0B60
 * Callers:
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804A1238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x1804A1624 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 * Callees:
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_e3a733ff760cba08a7930595f38a358c___ @ 0x18049F868 (_anonymous_namespace_--_EnforceNoInPageException__lambda_e3a733ff760cba08a7930595f38a358c___.c)
 */

__int64 __fastcall CFileChunkMapAccessChannel::SetMapFileSize(CFileChunkMapAccessChannel *this, void *a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v4[2] = this;
  v4[0] = &v6;
  v4[1] = &v5;
  return anonymous_namespace_::_EnforceNoInPageException__lambda_e3a733ff760cba08a7930595f38a358c___((__int64)v4);
}
