/*
 * XREFs of sub_18022D350 @ 0x18022D350
 * Callers:
 *     sub_18022D0C4 @ 0x18022D0C4 (sub_18022D0C4.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

void *__fastcall sub_18022D350(__int64 a1)
{
  unsigned int v2; // edi
  void *result; // rax
  __int128 v4; // xmm1
  __int64 v5; // xmm0_8
  _OWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF

  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  v2 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 8) + 16LL * v2++ + 8));
      while ( v2 < *(_DWORD *)(a1 + 16) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
  }
  result = memset(v6, 0, 0x28uLL);
  v4 = v6[1];
  *(_OWORD *)a1 = v6[0];
  v5 = *(_QWORD *)&v6[2];
  *(_OWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 32) = v5;
  return result;
}
