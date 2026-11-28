/*
 * XREFs of IppDispatchMfeQueuedPackets @ 0x1C0161F20
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchMfeQueuedPackets(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  void *InterfaceByIndex; // rbp
  KIRQL v5; // r15
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  _QWORD *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( a1 )
    {
      if ( *(_DWORD *)(a1 + 60) != 2 )
      {
        v3 = *(_QWORD *)(a1 + 48);
        InterfaceByIndex = (void *)IppFindInterfaceByIndex(v3, *(_DWORD *)(a1 + 40));
        if ( InterfaceByIndex )
        {
          v8[0] = 0LL;
          v8[1] = v8;
          v5 = KfRaiseIrql(2u);
          v6 = (_QWORD *)a2;
          do
          {
            v7 = (_QWORD *)*v6;
            *v6 = 0LL;
            IppForwardMulticastPackets(InterfaceByIndex, v6, v8);
            *v6 = v7;
            v6 = v7;
          }
          while ( v7 );
          KeLowerIrql(v5);
          IppFragmentPackets(*(_QWORD *)(v3 + 120), v8[0]);
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
    }
    IppCompleteAndFreePacketList(a2, 0LL);
  }
}
