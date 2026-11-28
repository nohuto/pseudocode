/*
 * XREFs of IppFreeFlatAddressSet @ 0x1C002E268
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0061330 (IppGetAllUnicastAddressesOnHost.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

void __fastcall IppFreeFlatAddressSet(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void **v3; // rax
  unsigned int v4; // esi

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (_QWORD *)a1[1];
    v3 = (void **)v2[1];
    if ( (_QWORD *)*v2 != a1 || *v3 != v2 )
      __fastfail(3u);
    a1[1] = v3;
    v4 = 0;
    for ( *v3 = a1; v4 < *((_DWORD *)v2 + 4); ++v4 )
      IppDereferenceLocalAddress();
    ExFreePoolWithTag(v2, 0);
  }
}
