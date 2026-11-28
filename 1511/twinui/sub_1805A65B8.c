/*
 * XREFs of sub_1805A65B8 @ 0x1805A65B8
 * Callers:
 *     sub_1805A6318 @ 0x1805A6318 (sub_1805A6318.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

char __fastcall sub_1805A65B8(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v3; // rbx
  LPARAM v6; // rdi
  WPARAM v7; // rbp
  __int64 v8; // rdx
  _DWORD *v9; // r10

  v3 = (_QWORD *)(*(_QWORD *)a1 + 248LL);
  v6 = (unsigned __int16)a3 | (unsigned __int64)(WORD2(a3) << 16);
  v7 = (unsigned __int16)a2;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 256LL);
  if ( v8 != *(_QWORD *)(*(_QWORD *)a1 + 272LL) || (int)sub_1805C9B7C(*(_QWORD *)a1 + 248LL, v8 + 1) >= 0 )
  {
    v9 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v9 )
      *v9 = a2;
  }
  PostMessageW(*(HWND *)(*(_QWORD *)a1 + 176LL), 0x401u, v7, v6);
  return 1;
}
