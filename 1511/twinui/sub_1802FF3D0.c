/*
 * XREFs of sub_1802FF3D0 @ 0x1802FF3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F8078 @ 0x1802F8078 (sub_1802F8078.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802FF3D0(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a1 + 8;
  result = sub_1802FD26C(a1 + 8);
  if ( (int)result >= 0 )
  {
    v4 = sub_1805BCCB0(*(_QWORD *)(v2 + 16), *(unsigned int *)(v2 + 4), &v5);
    return (unsigned int)sub_1802F8078((_DWORD *)v2, v4) == 0 ? 0x8002802B : 0;
  }
  return result;
}
