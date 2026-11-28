/*
 * XREFs of IPsecFwdStateComputeHashSignature @ 0x1C0235AA4
 * Callers:
 *     IPsecCreateFwdStateHelper @ 0x1C02355D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecGetFwdStateEntry @ 0x1C0235EAC (IPsecGetFwdStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C0164C74 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C0164DD4 (WfpInitializeHashContext.c)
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
