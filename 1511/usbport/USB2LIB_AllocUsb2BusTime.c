/*
 * XREFs of USB2LIB_AllocUsb2BusTime @ 0x1C001DF90
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000E2F8 (USBPORT_AllocateBandwidthUSB20.c)
 * Callees:
 *     Promote_endpoint_periods @ 0x1C001E0D8 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E164 (Allocate_time_for_endpoint.c)
 */

char __fastcall USB2LIB_AllocUsb2BusTime(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // rdi
  char v8; // r10
  bool v10; // r11
  char v11; // cl
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // ecx
  bool v16; // zf
  char result; // al
  __int64 v18; // r8
  _QWORD *v19; // r9

  v7 = a3 + 16;
  v8 = 1;
  *(_QWORD *)(a3 + 8) = a5;
  *(_DWORD *)a3 = 1885692524;
  if ( *(_BYTE *)a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
      v8 = 2;
  }
  else
  {
    v8 = 3;
  }
  v10 = *(_BYTE *)(a4 + 2) != 0;
  switch ( *(_BYTE *)(a4 + 1) )
  {
    case 0:
      v11 = 0;
      goto LABEL_20;
    case 1:
      v11 = 1;
LABEL_20:
      v12 = a2 + 8;
      break;
    case 2:
      v11 = 2;
      v12 = a1 + 1056;
      break;
    default:
      v11 = 1;
      v12 = 0LL;
      break;
  }
  if ( *(_BYTE *)(a4 + 1) != 2 )
  {
    v13 = 32;
    do
    {
      if ( *(_DWORD *)(a4 + 8) >= v13 )
        break;
      v13 >>= 1;
    }
    while ( v13 );
    goto LABEL_24;
  }
  v13 = 256;
  if ( *(_DWORD *)(a4 + 8) > 0x100u )
LABEL_24:
    *(_DWORD *)(a4 + 8) = v13;
  v14 = *(_DWORD *)(a3 + 24) & 0xFFFFFF80;
  *(_DWORD *)(a3 + 48) &= 0xFFFFFF00;
  *(_DWORD *)(a3 + 68) &= ~1u;
  *(_QWORD *)(a3 + 32) = v12;
  v15 = v14 | v8 & 0xF | (16 * (v10 | (2 * (v11 & 3))));
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_WORD *)(a3 + 22) = *(_WORD *)(a4 + 8);
  LOWORD(v14) = *(_WORD *)(a4 + 4);
  *(_DWORD *)(a3 + 24) = v15;
  *(_WORD *)(a3 + 20) = v14;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_DWORD *)(a3 + 64) = 0;
  if ( !(unsigned int)Allocate_time_for_endpoint(v7, a6, a7)
    || (v16 = (unsigned __int8)Promote_endpoint_periods(v7, a6, a7) == 0, result = 1, v16) )
  {
    result = 0;
  }
  LODWORD(v18) = 0;
  if ( *a6 )
  {
    v19 = a6;
    do
    {
      v18 = (unsigned int)(v18 + 1);
      *v19 = *(_QWORD *)(*v19 - 8LL);
      v19 = &a6[v18];
    }
    while ( *v19 );
  }
  *a7 = v18;
  return result;
}
