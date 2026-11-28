/*
 * XREFs of WfpMarshalIncomingValues @ 0x1C00BB7C8
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C0078C8C (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C0078D3C (AleInspectConnectRequest.c)
 *     TlShimMarshalInTransportFields @ 0x1C00BB534 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00BB674 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C0135B50 (TlShimMarshalStreamPacketLayerFields.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0138FC8 (NlShimMarshalFwLayerFields.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpMarshalIncomingValues(__int64 a1, int *a2, int a3, __int64 a4)
{
  _BYTE *v4; // r10
  char *v5; // rbx
  __int64 v6; // r9

  if ( a3 )
  {
    v4 = a2 + 2;
    v5 = (char *)a2 - a4;
    v6 = a4 - (_QWORD)a2;
    switch ( byte_1C0112B4A[*a2] )
    {
      case 0:
        JUMPOUT(0x1C00BB81BLL);
      case 1:
        *(int *)((char *)a2 + v6) = 1;
        v4[v6] = *v4;
        goto LABEL_20;
      case 2:
        *(int *)((char *)a2 + v6) = 2;
        v4[v6] = v4[v6 + 1 + (_QWORD)v5];
        v4[v6 + 1] = *v4;
        goto LABEL_20;
      case 3:
        JUMPOUT(0x1C00BB852LL);
      case 4:
        *(int *)((char *)a2 + v6) = 2;
        *(_WORD *)&v4[v6] = *(_WORD *)v4;
        goto LABEL_20;
      case 5:
        JUMPOUT(0x1C00BB85CLL);
      case 6:
        JUMPOUT(0x1C00BB807LL);
      case 7:
        JUMPOUT(0x1C00BB7D2LL);
      case 8:
        *(int *)((char *)a2 + v6) = 0;
        *(_DWORD *)&v4[v6] = 0;
        goto LABEL_20;
      case 9:
        *(int *)((char *)a2 + v6) = 3;
        *(_DWORD *)&v4[v6] = *(_DWORD *)v4;
        goto LABEL_20;
      case 10:
        JUMPOUT(0x1C00BB820LL);
      case 11:
        *(int *)((char *)a2 + v6) = 4;
        goto LABEL_12;
      case 12:
        JUMPOUT(0x1C00BB811LL);
      case 13:
        *(int *)((char *)a2 + v6) = 16;
        goto LABEL_12;
      case 14:
        *(int *)((char *)a2 + v6) = 13;
        goto LABEL_12;
      case 15:
        *(int *)((char *)a2 + v6) = 12;
LABEL_12:
        *(_QWORD *)&v4[v6] = *(_QWORD *)v4;
LABEL_20:
        JUMPOUT(0x1C00BB7E0LL);
    }
  }
}
