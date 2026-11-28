/*
 * XREFs of sub_1804669E0 @ 0x1804669E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18040612C @ 0x18040612C (sub_18040612C.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804669E0(__int64 a1, int a2, int a3, _QWORD *a4)
{
  int v5; // eax
  __int64 *v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = a3;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 8);
  v11 = 0LL;
  if ( v5 >= 0 && a2 == 1 )
  {
    v8 = (__int64 *)(a1 + 16);
    if ( *v8 )
      v5 = sub_18040612C(v8, &v11);
    else
      v5 = 0;
  }
  v9 = sub_18046458C((_QWORD *)(a1 + 24), a2, v5, v11, a4);
  sub_180008184(&v11);
  return v9;
}
