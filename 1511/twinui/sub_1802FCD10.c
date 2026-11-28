/*
 * XREFs of sub_1802FCD10 @ 0x1802FCD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802FCD10(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 96)
    && (v5 = sub_1805BCCB0(*(_QWORD *)(a1 + 96), *(unsigned int *)(a1 + 84), &v7), *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_QWORD *)(v5 + 8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
