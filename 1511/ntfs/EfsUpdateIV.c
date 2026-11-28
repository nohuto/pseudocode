/*
 * XREFs of EfsUpdateIV @ 0x1C004D724
 * Callers:
 *     EfsRead @ 0x1C004D670 (EfsRead.c)
 *     EfsWrite @ 0x1C004D760 (EfsWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsUpdateIV(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( ((*(_DWORD *)(a1 + 4) - 26126) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a1 + 24) == 1 )
    return EfsGenerateAesIV(a1, a2, a3);
  *a3 += 512LL;
  result = (unsigned int)(*(_DWORD *)(a1 + 4) - 26126);
  if ( (result & 0xFFFFFFFD) == 0 )
    a3[1] += 512LL;
  return result;
}
