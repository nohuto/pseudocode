/*
 * XREFs of sub_1805A05B0 @ 0x1805A05B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 */

__int64 __fastcall sub_1805A05B0(__int64 a1, int a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 40)
    && (v5 = sub_1805A0B18(*(_QWORD *)(a1 + 40), *(unsigned int *)(a1 + 28), &v7), *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_OWORD *)(v5 + 8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
