/*
 * XREFs of IppFreeFlatAddressSet @ 0x1C00A5470
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A5634 (IppGetAllUnicastAddressesOnHost.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 */

void __fastcall IppFreeFlatAddressSet(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void **v3; // rax
  __int64 v4; // rsi

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (_QWORD *)a1[1];
    v3 = (void **)v2[1];
    if ( (_QWORD *)*v2 != a1 || *v3 != v2 )
      __fastfail(3u);
    a1[1] = v3;
    v4 = 0LL;
    for ( *v3 = a1; (unsigned int)v4 < *((_DWORD *)v2 + 4); v4 = (unsigned int)(v4 + 1) )
      IppDereferenceLocalAddress(v2[v4 + 3]);
    ExFreePoolWithTag(v2, 0);
  }
}
