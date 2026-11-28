/*
 * XREFs of Ipv6pIsFragment @ 0x1C0176090
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 */

bool __fastcall Ipv6pIsFragment(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        int *a7,
        _DWORD *a8)
{
  unsigned __int64 v8; // rbx
  struct _NET_BUFFER *v9; // rdi
  ULONG v11; // r14d
  __int64 v14; // rcx
  bool v15; // cf
  _BYTE *DataBuffer; // rax
  ULONG v17; // ebp
  _DWORD *v18; // r8
  _DWORD *v19; // rdx
  int *v20; // rax
  int v21; // ecx
  _BYTE Storage[5]; // [rsp+60h] [rbp+8h] BYREF
  __int16 v24; // [rsp+65h] [rbp+Dh]
  char v25; // [rsp+67h] [rbp+Fh]

  v9 = *(struct _NET_BUFFER **)(a1 + 8);
  LOBYTE(v8) = *(_BYTE *)(a2 + 6);
  v11 = 40;
  NetioAdvanceNetBuffer(v9, 0x28u);
  while ( (unsigned __int8)v8 <= 0x3Cu )
  {
    v14 = 0x1008080000000001LL;
    if ( !_bittest64(&v14, v8) )
      break;
    v15 = v9->DataLength < 2;
    *(_WORD *)Storage = 0;
    if ( v15 )
      goto LABEL_16;
    DataBuffer = NdisGetDataBuffer(v9, 2u, Storage, 1u, 0);
    v17 = (_BYTE)v8 == 51 ? 4 * (unsigned __int8)DataBuffer[1] + 8 : 8 * (unsigned __int8)DataBuffer[1] + 8;
    LOBYTE(v8) = *DataBuffer;
    if ( v9->DataLength < v17 )
      goto LABEL_16;
    NetioAdvanceNetBuffer(v9, v17);
    v11 += v17;
  }
  if ( (_BYTE)v8 == 44 )
  {
    memset(Storage, 0, sizeof(Storage));
    v24 = 0;
    v25 = 0;
    if ( v9->DataLength >= 8 )
    {
      v18 = NdisGetDataBuffer(v9, 8u, Storage, 1u, 0);
      *a3 = a2 + 8;
      *a4 = a2 + 24;
      *a5 = v18[1];
      v19 = a6;
      v20 = a7;
      *a6 = (unsigned __int16)__ROR2__(*((_WORD *)v18 + 1) & 0xF8FF, 8);
      v21 = v9->DataLength - 8;
      *v20 = v21;
      if ( (*((_BYTE *)v18 + 3) & 1) != 0 )
        *a8 = -1;
      else
        *a8 = v21 + *v19;
    }
    else
    {
      LOBYTE(v8) = 59;
    }
  }
LABEL_16:
  NetioRetreatNetBuffer(v9, v11, 0);
  return (_BYTE)v8 == 44;
}
