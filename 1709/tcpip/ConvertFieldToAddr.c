/*
 * XREFs of ConvertFieldToAddr @ 0x1C0147C28
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0148820 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToAddr(__int16 a1, unsigned __int16 a2, __int64 a3, __int16 a4, __int64 a5)
{
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 v10; // xmm0
  __int16 v11; // dx
  int v12; // [rsp+0h] [rbp-18h] BYREF
  __int64 v13; // [rsp+8h] [rbp-10h]

  v12 = 0;
  v13 = 0LL;
  if ( a2 == 0xFFFF )
    v6 = &v12;
  else
    v6 = (int *)(*(_QWORD *)(a3 + 8) + 16LL * a2);
  v7 = *v6;
  if ( *v6 )
  {
    if ( v7 == 3 )
    {
      *(_WORD *)a5 = 2;
      *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
      result = _byteswap_ulong(v6[2]);
      *(_DWORD *)(a5 + 4) = result;
    }
    else if ( v7 == 11 )
    {
      *(_WORD *)a5 = 23;
      result = *((_QWORD *)v6 + 1);
      v10 = *(_OWORD *)result;
      *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
      *(_OWORD *)(a5 + 8) = v10;
    }
    else
    {
      *(_WORD *)a5 = 33;
      v8 = *((_QWORD *)v6 + 1);
      *(_DWORD *)(a5 + 2) = *(_DWORD *)v8;
      result = *(unsigned __int16 *)(v8 + 4);
      *(_WORD *)(a5 + 6) = result;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0:
      case 4:
      case 8:
      case 12:
      case 16:
      case 20:
      case 24:
      case 28:
      case 32:
      case 36:
      case 40:
      case 44:
      case 48:
      case 52:
      case 62:
      case 64:
      case 66:
      case 68:
      case 70:
        v11 = 2;
        break;
      default:
        v11 = 23;
        break;
    }
    result = a5;
    *(_WORD *)a5 = v11;
  }
  return result;
}
