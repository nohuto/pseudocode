/*
 * XREFs of IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C015E718
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015F920 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1C015EF60 (IppGetMtuFromNextHop.c)
 */

__int64 __fastcall IppComputeHeaderLengthAndFillExtensionHeaders(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _WORD *a6)
{
  unsigned int v6; // r10d
  __int64 v8; // r11
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 **v13; // rsi
  char v14; // r8
  __int64 v15; // rdi
  __int64 *v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rdx

  v6 = 0;
  v8 = a2;
  if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
  {
    *a4 = *(_DWORD *)(a2 + 44);
LABEL_27:
    *(_WORD *)(v8 + 60) = *a6 + *(_WORD *)a4;
    return v6;
  }
  v9 = *(unsigned __int16 *)(a1 + 40);
  *a4 = v9;
  if ( (int *)a1 == &Ipv4Global )
  {
    *a4 = v9 + ((*(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a2 + 48) + 3) & 0xFFFFFFFC);
    goto LABEL_27;
  }
  v10 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(v8 + 80) )
  {
    v11 = (unsigned int)*a5;
    *(_DWORD *)(a3 + 8 * v11) = 43;
    *a5 = v11 + 1;
    *(_DWORD *)(a3 + 8 * v11 + 4) = *(unsigned __int16 *)(v8 + 50);
    *(_DWORD *)a6 += *(unsigned __int16 *)(v8 + 50);
  }
  v12 = *(_QWORD *)(v10 + 160);
  v13 = *(__int64 ***)(*(_QWORD *)(v8 + 8) + 8LL);
  if ( v12 || (unsigned int)(*(_DWORD *)a6 + *((_DWORD *)v13 + 6)) <= 0xFFFF )
  {
    v14 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(v8 + 208), 0LL) <= 0xFFFF )
      return (unsigned int)-1073741285;
    v14 = 1;
  }
  v15 = *(_QWORD *)(v8 + 72);
  if ( v15 )
  {
    if ( v14 )
      return (unsigned int)-1073741285;
  }
  else if ( !v14 )
  {
    goto LABEL_27;
  }
  if ( v12 || (v16 = *v13) == 0LL )
  {
LABEL_21:
    if ( v15 )
      v17 = *(_WORD *)(v8 + 48);
    else
      v17 = 8;
    if ( v14 )
      *(_WORD *)(v8 + 52) += v17;
    v18 = (unsigned int)*a5;
    *(_DWORD *)(a3 + 8 * v18) = v6;
    *a5 = v18 + 1;
    *(_DWORD *)a6 += v17;
    *(_DWORD *)(a3 + 8 * v18 + 4) = v17;
    goto LABEL_27;
  }
  while ( (unsigned int)(*(_DWORD *)a6 + *((_DWORD *)v16 + 6)) > 0xFFFF == v14 )
  {
    v16 = (__int64 *)*v16;
    if ( !v16 )
      goto LABEL_21;
  }
  return (unsigned int)-1073741285;
}
