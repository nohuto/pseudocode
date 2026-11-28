/*
 * XREFs of sub_1805B4AA0 @ 0x1805B4AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 */

__int64 __fastcall sub_1805B4AA0(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 120)
    && (v5 = (_DWORD *)sub_18034C798(*(_QWORD *)(a1 + 120), *(_DWORD *)(a1 + 108), &v7), *v5 == 1) )
  {
    *a3 = v5[2];
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
