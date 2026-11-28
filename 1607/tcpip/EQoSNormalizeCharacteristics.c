/*
 * XREFs of EQoSNormalizeCharacteristics @ 0x1C00BE980
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C00BE6C0 (UQoSpParseDescriptor.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01F4500 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSNormalizeCharacteristics(int *a1, __int64 a2)
{
  int v2; // r10d
  int v3; // r8d
  __int64 result; // rax
  __int16 v5; // ax

  *a1 &= ~2u;
  v2 = a1[3];
  v3 = *a1;
  if ( v2 == 1 )
    goto LABEL_34;
  switch ( a1[3] )
  {
    case 2:
      v5 = -17396;
      goto LABEL_38;
    case 4:
      v5 = -17151;
      goto LABEL_38;
    case 5:
      v5 = 264;
      goto LABEL_38;
    case 6:
      v5 = -14311;
LABEL_38:
      a1[9] = 6;
      *((_WORD *)a1 + 20) = v5;
      goto LABEL_35;
    case 7:
      *((_WORD *)a1 + 20) = 3853;
LABEL_34:
      a1[9] = 256;
LABEL_35:
      *a1 = v3 | 2;
      break;
  }
  result = *((unsigned __int16 *)a1 + 8);
  if ( (_WORD)result || v2 == 3 )
    *a1 &= ~1u;
  else
    *a1 |= 1u;
  *a1 &= ~4u;
  if ( (_WORD)result
    || *((_WORD *)a1 + 20)
    || v2 == 3
    || a1[9] == 256
    && !*((_WORD *)a1 + 21)
    && !*((_WORD *)a1 + 22)
    && !*((_WORD *)a1 + 23)
    && !*((_WORD *)a1 + 24)
    && (result = (unsigned int)a1[14], (result & 1) != 0)
    && (result = (unsigned int)a1[21], (result & 1) != 0) )
  {
    if ( *(_BYTE *)(a2 + 2) != 0xFF
      && *(_BYTE *)(a2 + 1) == 0xFF
      && *(_DWORD *)(a2 + 8) == -1
      && *(_QWORD *)(a2 + 16) == -1LL
      && *(_QWORD *)(a2 + 24) == -1LL
      && *(_QWORD *)(a2 + 32) == -1LL )
    {
      *a1 |= 4u;
    }
  }
  a1[2] = (unsigned __int8)a1[2];
  if ( a1[5]
    || *((_WORD *)a1 + 12)
    || *((_WORD *)a1 + 13)
    || *((_BYTE *)a1 + 28)
    || *((_BYTE *)a1 + 29)
    || *((_BYTE *)a1 + 30)
    || *((_BYTE *)a1 + 31)
    || *((_BYTE *)a1 + 32)
    || *((_BYTE *)a1 + 33)
    || *((_BYTE *)a1 + 34)
    || *((_BYTE *)a1 + 35) )
  {
    *a1 |= 8u;
  }
  return result;
}
