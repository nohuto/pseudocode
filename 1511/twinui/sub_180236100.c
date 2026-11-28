/*
 * XREFs of sub_180236100 @ 0x180236100
 * Callers:
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_180235B30 @ 0x180235B30 (sub_180235B30.c)
 *     sub_1802369F4 @ 0x1802369F4 (sub_1802369F4.c)
 */

__int64 __fastcall sub_180236100(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  __int64 **v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rbx
  __int64 *v8; // rbp
  _QWORD *v9; // rdi
  _DWORD *v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1168;
  v5 = (__int64 **)sub_1802369F4(a1 + 40, &v13, a2);
  v7 = *v5;
  v8 = v5[1];
  while ( v7 != v8 )
  {
    v9 = (_QWORD *)*a3;
    v10 = sub_180235B30(v6, (_QWORD *)*a3, *(_QWORD **)(*a3 + 8LL), (_DWORD *)v7 + 6);
    v11 = a3[1];
    v6 = 0xAAAAAAAAAAAAAA9LL - v11;
    if ( v11 == 0xAAAAAAAAAAAAAA9LL )
      sub_18014B608("list<T> too long");
    a3[1] = v11 + 1;
    v9[1] = v10;
    v4 = 0;
    **((_QWORD **)v10 + 1) = v10;
    v7 = (__int64 *)*v7;
  }
  return v4;
}
