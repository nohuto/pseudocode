/*
 * XREFs of sub_1802FF030 @ 0x1802FF030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802FF030(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 24)
    && (v5 = sub_1805BCCB0(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 12), &v8), *(_DWORD *)v5 == 1) )
  {
    sub_180028024((__int64 *)&v7, (__int64 *)(v5 + 8));
    sub_180006B9C(&v7);
    *a3 = v7;
  }
  else
  {
    v3 = -2147319765;
  }
  sub_1800B27BC(&v7);
  return v3;
}
