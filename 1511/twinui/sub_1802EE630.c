/*
 * XREFs of sub_1802EE630 @ 0x1802EE630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EE630(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 104);
  *a2 = 4;
  if ( *(_BYTE *)(v2 + 48) )
    result = *(unsigned int *)(v2 + 480);
  else
    result = *(unsigned int *)(v2 + 484);
  *a2 = result;
  return result;
}
