/*
 * XREFs of IPsecCopy5TupleToEventHeader @ 0x1C018C7F0
 * Callers:
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopy5TupleToEventHeader(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  __int128 v4; // xmm1
  char v5; // al
  __int16 v6; // ax
  __int64 result; // rax

  *(_DWORD *)(a3 + 12) = *(_DWORD *)a1 != 4;
  if ( a2 == 1 )
  {
    if ( *(_DWORD *)a1 == 4 )
    {
      *(_DWORD *)(a3 + 20) = *(_DWORD *)(a1 + 8);
      v3 = *(_DWORD *)(a1 + 4);
LABEL_7:
      *(_DWORD *)(a3 + 36) = v3;
      goto LABEL_10;
    }
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(a1 + 20);
    v4 = *(_OWORD *)(a1 + 4);
  }
  else
  {
    if ( *(_DWORD *)a1 == 4 )
    {
      *(_DWORD *)(a3 + 20) = *(_DWORD *)(a1 + 4);
      v3 = *(_DWORD *)(a1 + 8);
      goto LABEL_7;
    }
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(a1 + 4);
    v4 = *(_OWORD *)(a1 + 20);
  }
  *(_OWORD *)(a3 + 36) = v4;
LABEL_10:
  *(_DWORD *)(a3 + 8) = 262;
  v5 = *(_BYTE *)(a1 + 56);
  if ( v5 )
  {
    *(_BYTE *)(a3 + 16) = v5;
    *(_DWORD *)(a3 + 8) = 263;
  }
  v6 = *(_WORD *)(a1 + 52);
  if ( v6 )
  {
    *(_DWORD *)(a3 + 8) |= 8u;
    *(_WORD *)(a3 + 52) = v6;
  }
  result = *(unsigned __int16 *)(a1 + 54);
  if ( (_WORD)result )
  {
    *(_DWORD *)(a3 + 8) |= 0x10u;
    *(_WORD *)(a3 + 54) = result;
  }
  return result;
}
