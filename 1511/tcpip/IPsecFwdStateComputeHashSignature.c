/*
 * XREFs of IPsecFwdStateComputeHashSignature @ 0x1C01FC5B4
 * Callers:
 *     IPsecCreateFwdStateHelper @ 0x1C01FC130 (IPsecCreateFwdStateHelper.c)
 *     IPsecGetFwdStateEntry @ 0x1C01FC9A8 (IPsecGetFwdStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00BDD88 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00BDD8C (WfpInitializeHashContext.c)
 */

__int64 IPsecFwdStateComputeHashSignature()
{
  unsigned __int8 *v0; // r10
  unsigned int v1; // r11d
  _DWORD *v2; // r10
  unsigned __int8 *v3; // rcx
  unsigned int v4; // r11d
  __int64 v5; // r10
  unsigned __int8 *v6; // rcx
  __int64 v7; // r10
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  WfpInitializeHashContext(&v9);
  WfpUpdateHash(v0, 4u, &v9);
  v3 = (unsigned __int8 *)(v2 + 1);
  if ( *v2 == v1 )
  {
    WfpUpdateHash(v3, v1, &v9);
    v6 = (unsigned __int8 *)(v5 + 8);
  }
  else
  {
    WfpUpdateHash(v3, 0x10u, &v9);
    v6 = (unsigned __int8 *)(v7 + 20);
  }
  WfpUpdateHash(v6, v4, &v9);
  return WfpFinalHash((__int64)&v9);
}
