/*
 * XREFs of IPsecCopyIPsecIdPublicToInternal @ 0x1C0208DFC
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C0208F74 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecFreeIPsecId @ 0x1C0209100 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C020F1BC (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPsecCopyIPsecIdPublicToInternal(__int64 *a1, int a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // r8
  int v13; // ecx
  _QWORD *v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-48h]
  _OWORD v22[4]; // [rsp+40h] [rbp-40h] BYREF

  memset(v22, 0, 0x38uLL);
  v6 = *a1;
  v19 = 0LL;
  v7 = -1LL;
  v18 = 0;
  v20 = 0LL;
  v21 = 0LL;
  if ( v6 )
  {
    v19 = v6;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(v6 + 2 * v8) );
    v18 = 2 * v8 + 2;
  }
  v9 = a1[1];
  if ( v9 )
  {
    v21 = a1[1];
    do
      ++v7;
    while ( *(_WORD *)(v9 + 2 * v7) );
    LODWORD(v20) = 2 * v7 + 2;
  }
  v10 = IPSecCopyKeyModuleBlob(&v18, v22);
  if ( v10 )
    goto LABEL_24;
  v11 = *((_DWORD *)a1 + 4);
  if ( v11 )
  {
    v12 = v11;
    v13 = v22[2];
    v14 = (_QWORD *)(a1[3] + 16);
    do
    {
      if ( !*((_DWORD *)v14 - 3) )
      {
        *((_QWORD *)&v22[1] + 1) = *v14;
        if ( *((_DWORD *)v14 - 2) )
          v13 |= 2u;
        else
          v13 |= 1u;
        LODWORD(v22[2]) = v13;
      }
      v14 += 3;
      --v12;
    }
    while ( v12 );
  }
  v10 = IPsecCopyRemoteTokensFromPublicArray(a1, v22);
  if ( v10 )
  {
LABEL_24:
    IPsecFreeIPsecId(v22);
    WfpReportErrorIPSec(v10, (int)"IPsecCopyIPsecIdPublicToInternal");
  }
  else
  {
    if ( (a2 & 0x100000) != 0 )
    {
      if ( a1[4] )
        *((_QWORD *)&v22[2] + 1) = a1[4];
    }
    else
    {
      *((_QWORD *)&v22[2] + 1) = 0LL;
    }
    v15 = v22[1];
    *(_OWORD *)a3 = v22[0];
    v16 = v22[2];
    *(_OWORD *)(a3 + 16) = v15;
    *(_QWORD *)&v15 = *(_QWORD *)&v22[3];
    *(_OWORD *)(a3 + 32) = v16;
    *(_QWORD *)(a3 + 48) = v15;
  }
  return v10;
}
