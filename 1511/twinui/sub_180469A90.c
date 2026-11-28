/*
 * XREFs of sub_180469A90 @ 0x180469A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 */

__int64 __fastcall sub_180469A90(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    *a2 = (unsigned __int64)sub_18057CD58(v3) >> 32;
  else
    return (unsigned int)-2147467259;
  return v2;
}
