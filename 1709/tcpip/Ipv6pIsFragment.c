/*
 * XREFs of Ipv6pIsFragment @ 0x1C019C600
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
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
  ULONG v11; // esi
  __int64 v14; // rcx
  bool v15; // cf
  _BYTE *DataBuffer; // rax
  int v17; // ecx
  int v18; // ecx
  ULONG v19; // ebp
  _DWORD *v20; // r8
  _DWORD *v21; // rdx
  int *v22; // rax
  int v23; // ecx
  __int64 Storage; // [rsp+60h] [rbp+8h] BYREF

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
    LOWORD(Storage) = 0;
    if ( v15 )
      goto LABEL_16;
    DataBuffer = NdisGetDataBuffer(v9, 2u, &Storage, 1u, 0);
    v17 = (unsigned __int8)DataBuffer[1];
    v18 = (_BYTE)v8 == 51 ? 4 * v17 : 8 * v17;
    LOBYTE(v8) = *DataBuffer;
    v19 = v18 + 8;
    if ( v9->DataLength < v18 + 8 )
      goto LABEL_16;
    NetioAdvanceNetBuffer(v9, v19);
    v11 += v19;
  }
  if ( (_BYTE)v8 == 44 )
  {
    Storage = 0LL;
    if ( v9->DataLength >= 8 )
    {
      v20 = NdisGetDataBuffer(v9, 8u, &Storage, 1u, 0);
      *a3 = a2 + 8;
      *a4 = a2 + 24;
      *a5 = v20[1];
      v21 = a6;
      v22 = a7;
      *a6 = (unsigned __int16)__ROR2__(*((_WORD *)v20 + 1) & 0xF8FF, 8);
      v23 = v9->DataLength - 8;
      *v22 = v23;
      if ( (*((_WORD *)v20 + 1) & 0x100) != 0 )
        *a8 = -1;
      else
        *a8 = v23 + *v21;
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
