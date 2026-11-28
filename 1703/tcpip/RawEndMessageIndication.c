/*
 * XREFs of RawEndMessageIndication @ 0x1C00A68E4
 * Callers:
 *     RawDeliverDatagrams @ 0x1C00A66CC (RawDeliverDatagrams.c)
 *     RawTlProviderReleaseIndicationList @ 0x1C0137250 (RawTlProviderReleaseIndicationList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RawEndMessageIndication(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  void *v5; // rcx
  __int64 result; // rax

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    NetioDereferenceNetBufferList(v4[9], 0LL, a3);
    v5 = (void *)v4[4];
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    result = FsbFree(v4);
  }
  while ( a1 );
  return result;
}
