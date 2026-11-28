/*
 * XREFs of sub_180392414 @ 0x180392414
 * Callers:
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 *     sub_180392574 @ 0x180392574 (sub_180392574.c)
 *     sub_180393638 @ 0x180393638 (sub_180393638.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180392414(__int64 a1)
{
  unsigned int i; // edi

  CoTaskMemFree(*(LPVOID *)a1);
  *(_QWORD *)a1 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 24) + 16LL * i + 8));
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
