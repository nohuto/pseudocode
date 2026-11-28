/*
 * XREFs of UdpEndMessageIndication @ 0x1C0137CD4
 * Callers:
 *     UdpTlProviderReleaseIndicationList @ 0x1C01377A0 (UdpTlProviderReleaseIndicationList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEndMessageIndication(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
    v3 = (_QWORD *)v2[4];
    if ( v3 )
    {
      if ( v3 != v2 + 18 )
        ExFreePoolWithTag(v3, 0);
    }
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
