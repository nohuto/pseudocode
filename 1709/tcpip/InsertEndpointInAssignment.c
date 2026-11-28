/*
 * XREFs of InsertEndpointInAssignment @ 0x1C009AC38
 * Callers:
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00A8528 (SelectPortFromRange.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C009ACFC (InsertEndpointToPerProcEndpointTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  __int64 *v7; // rbx
  __int64 v9; // rsi
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(unsigned __int64, __int64, unsigned __int16 *); // rax
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  unsigned __int16 v16; // [rsp+58h] [rbp+20h] BYREF

  v7 = (__int64 *)(a2 + 8);
  v9 = a2;
  while ( *v7 )
  {
    v11 = *v7;
    if ( (*v7 & 3) != 0 )
    {
      v12 = *(__int64 (__fastcall **)(unsigned __int64, __int64, unsigned __int16 *))(a1 + 112);
      if ( v12 )
      {
        LOBYTE(a2) = v11 & 3;
        v13 = v12(v11 & 0xFFFFFFFFFFFFFFFCuLL, a2, &v16);
        v14 = v16;
        a2 = v13;
      }
      else
      {
        v14 = 0;
        v16 = 0;
        a2 = 0LL;
      }
      if ( a2 != -1 && a5 >= v14 && (a5 > v14 || (a6 != 0) > (unsigned int)(a2 != 0)) )
        break;
    }
    v7 = (__int64 *)(*v7 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  *(_QWORD *)a3 = *v7;
  *v7 = a3 | a4;
  return InsertEndpointToPerProcEndpointTable(v9, a3);
}
