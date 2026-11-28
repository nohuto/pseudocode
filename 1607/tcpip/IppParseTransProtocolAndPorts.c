/*
 * XREFs of IppParseTransProtocolAndPorts @ 0x1C014084C
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0140614 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C015BDA0 (IppInspectSkipNetworkLayerHeaders.c)
 */

int __fastcall IppParseTransProtocolAndPorts(
        int a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6,
        _DWORD *a7)
{
  struct _NET_BUFFER *v7; // rbx
  int result; // eax
  char v10; // cl
  BOOL v11; // eax
  ULONG v12; // edx
  struct _NET_BUFFER *v13; // rcx
  __int16 *p_Storage; // r8
  _WORD *v15; // rax
  __int16 v16; // ax
  _WORD *DataBuffer; // rax
  BOOL v18; // eax
  unsigned __int8 *v19; // rax
  unsigned __int8 *v20; // rax
  _BYTE v21[4]; // [rsp+40h] [rbp-40h] BYREF
  char v22; // [rsp+44h] [rbp-3Ch] BYREF
  __int16 v23; // [rsp+45h] [rbp-3Bh]
  char v24; // [rsp+47h] [rbp-39h]
  ULONG v25; // [rsp+48h] [rbp-38h] BYREF
  __int16 Storage; // [rsp+50h] [rbp-30h] BYREF
  int v27; // [rsp+52h] [rbp-2Eh]
  __int16 v28; // [rsp+56h] [rbp-2Ah]
  __int16 v29; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+5Ah] [rbp-26h]
  __int64 v31; // [rsp+62h] [rbp-1Eh]
  __int16 v32; // [rsp+6Ah] [rbp-16h]

  v7 = *(struct _NET_BUFFER **)(a2 + 8);
  *a4 = 0;
  v27 = 0;
  v28 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v23 = 0;
  v24 = 0;
  *a5 = 0;
  Storage = 0;
  v29 = 0;
  v22 = 0;
  *a6 = 0;
  result = IppInspectSkipNetworkLayerHeaders(a1, (int)v7, 1, 0, 0LL, 0LL, (__int64)v21, (__int64)&v25);
  if ( result < 0 )
  {
    *a7 = 1;
    return result;
  }
  v10 = v21[0];
  *a4 = v21[0];
  if ( v10 == 17 )
  {
    if ( v7->DataLength >= 8 )
    {
      v11 = EvaluateCurrentState((unsigned int **)&g_Feature_8634683_61636254_FeatureDescriptorDetails);
      v12 = 8;
      v13 = v7;
      if ( v11 )
      {
        p_Storage = &Storage;
        goto LABEL_7;
      }
LABEL_9:
      DataBuffer = NdisGetDataBuffer(v13, v12, 0LL, 2u, 0);
      *a5 = *DataBuffer;
      v16 = DataBuffer[1];
      goto LABEL_21;
    }
LABEL_22:
    *a7 = 1;
    return NetioRetreatNetBuffer(v7, v25, 0);
  }
  if ( v10 != 6 )
  {
    if ( v10 != 1 && v10 != 58 )
      return NetioRetreatNetBuffer(v7, v25, 0);
    if ( v7->DataLength >= 4 )
    {
      if ( !EvaluateCurrentState((unsigned int **)&g_Feature_8634683_61636254_FeatureDescriptorDetails) )
      {
        v20 = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, 0LL, 2u, 0);
        *a5 = *v20;
        v16 = v20[1];
        goto LABEL_21;
      }
      v19 = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, &v22, 2u, 0);
      if ( v19 )
      {
        *a5 = *v19;
        v16 = v19[1];
        goto LABEL_21;
      }
    }
    goto LABEL_22;
  }
  if ( v7->DataLength < 0x14 )
    goto LABEL_22;
  v18 = EvaluateCurrentState((unsigned int **)&g_Feature_8634683_61636254_FeatureDescriptorDetails);
  v12 = 20;
  v13 = v7;
  if ( !v18 )
    goto LABEL_9;
  p_Storage = &v29;
LABEL_7:
  v15 = NdisGetDataBuffer(v13, v12, p_Storage, 2u, 0);
  if ( !v15 )
    goto LABEL_22;
  *a5 = *v15;
  v16 = v15[1];
LABEL_21:
  *a6 = v16;
  return NetioRetreatNetBuffer(v7, v25, 0);
}
