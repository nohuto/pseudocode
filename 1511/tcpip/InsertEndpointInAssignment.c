/*
 * XREFs of InsertEndpointInAssignment @ 0x1C00A0FE8
 * Callers:
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00B8268 (SelectPortFromRange.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00A10D8 (QueryPortEndpointLocalAddress.c)
 */

char __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *v7; // rbx
  unsigned __int16 v12; // si
  __int64 v13; // r9
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 v16; // [rsp+68h] [rbp+20h] BYREF

  v7 = (_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 8) )
  {
    v12 = a5;
    do
    {
      v13 = QueryPortEndpointLocalAddress(a1, *v7, &v16, &v15);
      if ( v13 != -1
        && (a6 != 0) >= (v15 != 0)
        && ((a6 != 0) > (v15 != 0) || v12 >= v16 && (v12 > v16 || (a7 != 0) > (v13 != 0))) )
      {
        break;
      }
      v7 = (_QWORD *)(*v7 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v7 );
  }
  *(_QWORD *)a3 = *v7;
  *v7 = a3 | a4;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
