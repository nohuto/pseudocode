/*
 * XREFs of UdpEndMessageIndication @ 0x1C0136498
 * Callers:
 *     UdpTlProviderReleaseIndicationList @ 0x1C0135EC0 (UdpTlProviderReleaseIndicationList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEndMessageIndication(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rcx
  __int64 result; // rax

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    NetioDereferenceNetBufferList(v4[9], 0LL, a3);
    v5 = (_QWORD *)v4[4];
    if ( v5 )
    {
      if ( v5 != v4 + 18 )
        ExFreePoolWithTag(v5, 0);
    }
    result = FsbFree(v4);
  }
  while ( a1 );
  return result;
}
