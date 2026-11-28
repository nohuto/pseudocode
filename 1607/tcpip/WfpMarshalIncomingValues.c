/*
 * XREFs of WfpMarshalIncomingValues @ 0x1C00C3F4C
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C001AB28 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     TlShimMarshalInTransportFields @ 0x1C00C3CB8 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00C3DF8 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C013DCE8 (TlShimMarshalStreamPacketLayerFields.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0141398 (NlShimMarshalFwLayerFields.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpMarshalIncomingValues(__int16 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _QWORD *v4; // r10
  __int64 v6; // rbx
  unsigned int v7; // r11d
  __int64 v8; // r9
  _BYTE *v9; // rcx
  __int64 v10; // rax

  if ( a3 )
  {
    v4 = (_QWORD *)(a2 + 8);
    v6 = a2 - a4;
    v7 = 0;
    v8 = a4 - a2;
    while ( 2 )
    {
      LOBYTE(v10) = byte_1C0117706[*((int *)v4 - 2)];
      switch ( (char)v10 )
      {
        case 0:
          if ( !*v4 )
            goto LABEL_4;
          goto LABEL_12;
        case 1:
          goto LABEL_23;
        case 2:
          goto LABEL_25;
        case 3:
          if ( !*v4 )
            goto LABEL_4;
LABEL_25:
          *(_DWORD *)((char *)v4 + v8 - 8) = 2;
          *((_BYTE *)v4 + v8) = *((_BYTE *)v4 + v8 + v6 + 1);
          LOBYTE(v10) = *(_BYTE *)v4;
          *((_BYTE *)v4 + v8 + 1) = *(_BYTE *)v4;
          goto LABEL_5;
        case 4:
          *(_DWORD *)((char *)v4 + v8 - 8) = 2;
          LOWORD(v10) = *(_WORD *)v4;
          *(_WORD *)((char *)v4 + v8) = *(_WORD *)v4;
          goto LABEL_5;
        case 5:
          if ( !*v4 )
            goto LABEL_4;
LABEL_23:
          *(_DWORD *)((char *)v4 + v8 - 8) = 1;
          LOBYTE(v10) = *(_BYTE *)v4;
          *((_BYTE *)v4 + v8) = *(_BYTE *)v4;
          goto LABEL_5;
        case 6:
          if ( *v4 )
            goto LABEL_26;
          goto LABEL_4;
        case 7:
          if ( !*v4 )
            goto LABEL_4;
          goto LABEL_20;
        case 8:
          *(_DWORD *)((char *)v4 + v8 - 8) = 0;
          *(_DWORD *)((char *)v4 + v8) = 0;
          goto LABEL_5;
        case 9:
LABEL_20:
          *(_DWORD *)((char *)v4 + v8 - 8) = 3;
          LODWORD(v10) = *(_DWORD *)v4;
          *(_DWORD *)((char *)v4 + v8) = *(_DWORD *)v4;
          goto LABEL_5;
        case 10:
LABEL_12:
          if ( a1 == 2 )
          {
            v9 = (_BYTE *)*v4;
            *(_DWORD *)((char *)v4 + v8 - 8) = 3;
            *((_BYTE *)v4 + v8) = v9[3];
            *((_BYTE *)v4 + v8 + 1) = v9[2];
            *((_BYTE *)v4 + v8 + 2) = v9[1];
            LOBYTE(v10) = *v9;
            *((_BYTE *)v4 + v8 + 3) = *v9;
          }
          else
          {
            *(_DWORD *)((char *)v4 + v8 - 8) = 11;
LABEL_29:
            v10 = *v4;
            *(_QWORD *)((char *)v4 + v8) = *v4;
          }
LABEL_5:
          ++v7;
          v4 += 2;
          if ( v7 >= a3 )
            return v10;
          continue;
        case 11:
LABEL_26:
          *(_DWORD *)((char *)v4 + v8 - 8) = 4;
          goto LABEL_29;
        case 12:
          if ( *v4 )
            goto LABEL_28;
LABEL_4:
          *(_DWORD *)((char *)v4 + v8 - 8) = 0;
          goto LABEL_5;
        case 13:
          *(_DWORD *)((char *)v4 + v8 - 8) = 16;
          goto LABEL_29;
        case 14:
          *(_DWORD *)((char *)v4 + v8 - 8) = 13;
          goto LABEL_29;
        case 15:
LABEL_28:
          *(_DWORD *)((char *)v4 + v8 - 8) = 12;
          goto LABEL_29;
      }
    }
  }
  return v10;
}
