/*
 * XREFs of sub_180432EE0 @ 0x180432EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180437DD4 @ 0x180437DD4 (sub_180437DD4.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180432EE0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  LPVOID v7; // rax
  LPVOID v8; // rax
  LPVOID v10; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v12 = 0LL;
  sub_1800CA7D0(&v12);
  v6 = sub_180437DD4(*(_QWORD *)(a1 + 136), &v12);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v6 = sub_18054D6B8(v12, &stru_1805F66C0, &pv);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      CoTaskMemFree(0LL);
      v6 = sub_18054D6B8(v12, &xmmword_1805F5DC0, &v10);
      if ( v6 >= 0 )
      {
        v7 = v10;
        v10 = 0LL;
        *a2 = v7;
        v8 = pv;
        pv = 0LL;
        *a3 = v8;
      }
      CoTaskMemFree(v10);
    }
    CoTaskMemFree(pv);
  }
  sub_1800CA7D0(&v12);
  return (unsigned int)v6;
}
