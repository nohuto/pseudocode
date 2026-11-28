/*
 * XREFs of IppGetAllMulticastForwardingParameters @ 0x1C0162494
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters @ 0x1C0171570 (Ipv4GetAllMulticastForwardingParameters.c)
 *     Ipv6GetAllMulticastForwardingParameters @ 0x1C0175A20 (Ipv6GetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceMfe @ 0x1C0161F00 (IppDereferenceMfe.c)
 *     IppFindMfe @ 0x1C0162038 (IppFindMfe.c)
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2)
{
  unsigned int *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  int v7; // ecx
  __int64 result; // rax
  volatile signed __int32 *CompartmentById; // rax
  __int64 v10; // rsi
  __int64 Mfe; // rbx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *i; // r8
  _DWORD *v15; // r8
  __int64 v16; // r11
  _QWORD *j; // r9

  v4 = *(unsigned int **)(a2 + 16);
  v5 = (__int64)(v4 + 1);
  v6 = (__int64)(v4 + 2);
  if ( a1 != &Ipv4Global )
    v6 = (__int64)(v4 + 5);
  v7 = *(_DWORD *)(a2 + 32);
  if ( v7 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v7 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)a1, *v4);
    v10 = (__int64)CompartmentById;
    if ( CompartmentById && (Mfe = IppFindMfe((__int64)CompartmentById, v5, v6), IppDereferenceCompartment(v10), Mfe) )
    {
      v12 = *(_QWORD *)(a2 + 56);
      if ( v12 )
      {
        *(_DWORD *)v12 = *(_DWORD *)(Mfe + 40);
        v13 = 0LL;
        *(_DWORD *)(v12 + 8) = *(_DWORD *)(Mfe + 140);
        *(_QWORD *)(v12 + 16) = *(_QWORD *)(Mfe + 144);
        *(_DWORD *)(v12 + 24) = *(_DWORD *)(Mfe + 152);
        *(_DWORD *)(v12 + 4) = *(_DWORD *)(Mfe + 92);
        for ( i = *(__int64 **)(Mfe + 96); i != (__int64 *)(Mfe + 96); i = (__int64 *)*i )
        {
          *(_DWORD *)(v12 + 4 * v13 + 28) = *((_DWORD *)i + 6);
          v13 = (unsigned int)(v13 + 1);
        }
      }
      v15 = *(_DWORD **)(a2 + 40);
      if ( v15 )
      {
        *v15 = *(_DWORD *)(Mfe + 40);
        v16 = 0LL;
        v15[1] = *(_DWORD *)(Mfe + 88);
        v15[2] = *(_DWORD *)(Mfe + 92);
        for ( j = *(_QWORD **)(Mfe + 96); j != (_QWORD *)(Mfe + 96); j = (_QWORD *)*j )
        {
          v15[2 * v16 + 3] = *(_DWORD *)(*(_QWORD *)(j[2] + 8LL) + 8LL);
          v15[2 * v16 + 4] = *(_DWORD *)(*(_QWORD *)(j[2] + 16LL) + 24LL);
          v16 = (unsigned int)(v16 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe(Mfe);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
