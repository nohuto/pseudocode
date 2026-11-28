/*
 * XREFs of sub_18020C958 @ 0x18020C958
 * Callers:
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 * Callees:
 *     sub_180208D8C @ 0x180208D8C (sub_180208D8C.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18020C958(_QWORD *a1)
{
  __int64 v2; // rax
  IUnknown *v3; // r8
  HRESULT v4; // eax
  void *v5; // rbx
  void **v6; // rdi
  void *v7; // rcx
  void **v9; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+38h] [rbp-20h]
  char v11; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0LL;
  v2 = sub_180208D8C((__int64)&v9, (__int64)a1);
  v4 = SHGetIDListFromObject(v3, (LPITEMIDLIST *)(v2 + 8));
  if ( v4 < 0 )
    sub_180214728(retaddr, 68LL, "shell\\inc\\wil\\shellitemhelpers.h", (unsigned int)v4);
  if ( v11 )
  {
    v5 = v10;
    v6 = v9;
    v7 = *v9;
    if ( v10 != *v9 )
    {
      if ( v7 )
        CoTaskMemFree(v7);
      *v6 = v5;
    }
  }
  return a1;
}
