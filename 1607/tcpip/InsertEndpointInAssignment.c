/*
 * XREFs of InsertEndpointInAssignment @ 0x1C0085C50
 * Callers:
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00BF450 (SelectPortFromRange.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C0085D14 (QueryPortEndpointLocalAddress.c)
 */

__int64 __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  _QWORD *v6; // rbx
  unsigned __int16 v11; // si
  __int64 v12; // rax
  unsigned __int16 v14; // [rsp+58h] [rbp+20h] BYREF

  v6 = (_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 8) )
  {
    v11 = a5;
    do
    {
      v12 = QueryPortEndpointLocalAddress(a1, *v6, &v14);
      if ( v12 != -1 && v11 >= v14 && (v11 > v14 || (a6 != 0) > (v12 != 0)) )
        break;
      v6 = (_QWORD *)(*v6 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v6 );
  }
  *(_QWORD *)a3 = *v6;
  *v6 = a3 | a4;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
