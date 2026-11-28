/*
 * XREFs of sub_180285DE0 @ 0x180285DE0
 * Callers:
 *     sub_18028528C @ 0x18028528C (sub_18028528C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004FAA8 @ 0x18004FAA8 (sub_18004FAA8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18054E628 @ 0x18054E628 (sub_18054E628.c)
 *     sub_18054E9B0 @ 0x18054E9B0 (sub_18054E9B0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180285DE0(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  HGDIOBJ v8; // rbx
  HANDLE v9; // rdi
  HGDIOBJ v10; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+38h] [rbp-18h] BYREF
  HGDIOBJ ho; // [rsp+80h] [rbp+30h] BYREF
  LPVOID v16; // [rsp+88h] [rbp+38h] BYREF

  ho = a3;
  v14[1] = -2LL;
  *a4 = 0LL;
  v14[0] = 0LL;
  sub_1800CE624(v14);
  v7 = SHCORE_109(a1, a2, L"IMAGE", v14);
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    sub_180008184((__int64 *)&v16);
    v7 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &v16);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      sub_180008184(&v13);
      v7 = sub_18054E9B0((_DWORD)v16, v14[0], 0, (unsigned int)&v13, (__int64)ppv);
      if ( v7 >= 0 )
      {
        ho = 0LL;
        v7 = sub_18054E628(v13, v16, &ho);
        if ( v7 < 0 )
        {
          v10 = ho;
        }
        else
        {
          v8 = ho;
          v9 = sub_18004FAA8(ho);
          ho = 0LL;
          if ( v8 )
            DeleteObject(v8);
          v10 = v9;
          ho = v9;
          if ( v9 )
          {
            v7 = 0;
            v10 = 0LL;
            ho = 0LL;
            *a4 = v9;
          }
          else
          {
            v7 = -2147024882;
          }
        }
        ho = 0LL;
        if ( v10 )
          DeleteObject(v10);
      }
      sub_180008184(&v13);
    }
    sub_180008184((__int64 *)&v16);
  }
  sub_1800CE624(v14);
  return (unsigned int)v7;
}
