/*
 * XREFs of sub_1805A0160 @ 0x1805A0160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

HRESULT __fastcall sub_1805A0160(__int64 a1, int a2, LPWSTR *a3)
{
  bool v4; // zf
  __int64 v6; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 32) == 0LL;
  v7 = a2;
  if ( v4 )
    return -2147319765;
  v6 = sub_1805BCCB0(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 20), &v7);
  if ( *(_DWORD *)v6 != 1 )
    return -2147319765;
  else
    return SHStrDupW(*(LPCWSTR *)(v6 + 8), a3);
}
