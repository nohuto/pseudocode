/*
 * XREFs of ConvertFieldToAddr @ 0x1C013F66C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013FF78 (IndicateVetoAudit.c)
 * Callees:
 *     LayerToAddressFamily @ 0x1C0140130 (LayerToAddressFamily.c)
 */

__int64 __fastcall ConvertFieldToAddr(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 v10; // xmm0
  __int16 v11; // ax
  __int16 v12; // dx
  bool v13; // zf
  int v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  v14 = 0;
  v15 = 0LL;
  if ( (_WORD)a2 == 0xFFFF )
    v6 = &v14;
  else
    v6 = (int *)(*(_QWORD *)(a3 + 8) + 16LL * (unsigned __int16)a2);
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
    v11 = LayerToAddressFamily(a1, a2, a3, a4);
    v12 = 2;
    v13 = v11 == 2;
    result = a5;
    if ( !v13 )
      v12 = 23;
    *(_WORD *)a5 = v12;
  }
  return result;
}
