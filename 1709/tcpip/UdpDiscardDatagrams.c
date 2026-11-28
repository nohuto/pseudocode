/*
 * XREFs of UdpDiscardDatagrams @ 0x1C00AAD54
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpBeginDelivery @ 0x1C0065378 (UdpBeginDelivery.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 a2, __int16 *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // r12
  int v10; // ebp
  _QWORD *v11; // rbx
  _WORD *v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  _WORD *v15; // rax

  v6 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
  v10 = 1;
  InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 0x11u, a3[1], *a3, a2, 8u, 4);
  v11 = *(_QWORD **)a2;
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = UdpBeginDelivery(a1, (__int64)v11);
      *a5 = v12;
      if ( !v12 )
        break;
      if ( a3[1] == v12[1] && v6 == v11[4] )
      {
        ++v10;
        *(_DWORD *)(v11[1] + 140LL) = -1073741249;
        InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 0x11u, *a3, a3[1], (__int64)v11, 8u, 4);
        v11 = (_QWORD *)*v11;
        if ( v11 )
          continue;
      }
      goto LABEL_4;
    }
    do
    {
      v11 = (_QWORD *)*v11;
      if ( !v11 )
        break;
      v15 = UdpBeginDelivery(a1, (__int64)v11);
      *a5 = v15;
    }
    while ( !v15 );
  }
LABEL_4:
  result = *(_QWORD *)(a1 + 128);
  v14 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *a4 = v11;
  *(_DWORD *)(v14 + result + 8) += v10;
  return result;
}
