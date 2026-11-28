/*
 * XREFs of sub_18041EF00 @ 0x18041EF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180406078 @ 0x180406078 (sub_180406078.c)
 *     sub_18040612C @ 0x18040612C (sub_18040612C.c)
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041EF00(__int64 a1, int a2, int a3, _QWORD *a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10[3])(_QWORD, const IID *, _BYTE *); // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v10[1] = (__int64 (__fastcall ***)(_QWORD, const IID *, _BYTE *))-2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    if ( *v7 )
      a3 = sub_180406078(v7, (__int64 *)v10);
    else
      a3 = 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = sub_18040612C((__int64 *)(a1 + 24), &v11);
      else
        a3 = 0;
    }
  }
  v8 = sub_1804105F4((HWND *)(a1 + 32), a2, a3, v10[0], v11, a4);
  sub_180008184(&v11);
  sub_180008184((__int64 *)v10);
  return v8;
}
