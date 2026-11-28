/*
 * XREFs of ?SetMapFileSize@CFileChunkMapAccessChannel@@QEAAJPEAX_K@Z @ 0x180497B60
 * Callers:
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x180498238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x180498624 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 * Callees:
 *     ??$_EnforceNoInPageException@V_lambda_fafb4f56c436aeefed2ad224a884558a_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_fafb4f56c436aeefed2ad224a884558a_@@@Z @ 0x180496944 (--$_EnforceNoInPageException@V_lambda_fafb4f56c436aeefed2ad224a884558a_@@@-A0x5f4c1eb3@@YAJAEBV_.c)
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
  return `anonymous namespace'::_EnforceNoInPageException<_lambda_fafb4f56c436aeefed2ad224a884558a_>((__int64)v4);
}
