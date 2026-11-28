/*
 * XREFs of sub_1C0013E90 @ 0x1C0013E90
 * Callers:
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 * Callees:
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00389F4 @ 0x1C00389F4 (sub_1C00389F4.c)
 */

__int64 __fastcall sub_1C0013E90(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  ULONG_PTR v7; // rdi
  __int64 *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 **v20; // rcx
  ULONG_PTR v21; // rdi
  ULONG_PTR *v22; // rax
  ULONG_PTR **v23; // rcx
  ULONG_PTR v24; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  result = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(result + 40) )
  {
    v6 = *(_QWORD *)(result + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(result + 24)) & *(_DWORD *)(result + 32));
    *(_DWORD *)v6 = 811690851;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a3;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(__int64 **)(v7 + 4520);
  if ( v8 != (__int64 *)(v7 + 4520) )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 828468067;
        *(_QWORD *)(v10 + 8) = v8;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 0LL;
      }
      v11 = v8 - 2;
      sub_1C0014520((ULONG_PTR)(v8 - 2));
      v24 = sub_1C000B39C(v8[13]);
      result = sub_1C0014520(v24);
      if ( *(__int64 **)(a3 + 344) == v8 - 2 )
        break;
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
        v13 = *(_QWORD *)(v12 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 862022499;
        *(_QWORD *)(v13 + 8) = a3;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v8 = (__int64 *)*v8;
      if ( v8 == (__int64 *)(v7 + 4520) )
        return result;
    }
    sub_1C00389F4(a1, a3 + 328);
    v15 = *v14;
    v16 = (_QWORD *)v14[1];
    if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v16 != v14 )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    result = (__int64)(v11 + 19);
    *v14 = 0LL;
    v14[1] = 0LL;
    *(_QWORD *)(a3 + 344) = 0LL;
    if ( *(_QWORD *)result == result )
    {
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 845245283;
        *(_QWORD *)(v18 + 8) = v11;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
      v19 = (__int64 *)*v8;
      v20 = (__int64 **)v11[3];
      if ( *(__int64 **)(*v8 + 8) != v8 || *v20 != v8 )
        __fastfail(3u);
      *v20 = v19;
      v21 = v7 + 4536;
      v19[1] = (__int64)v20;
      *v8 = 0LL;
      v11[3] = 0LL;
      v22 = (ULONG_PTR *)(v11 + 4);
      v23 = *(ULONG_PTR ***)(v21 + 8);
      if ( *v23 != (ULONG_PTR *)v21 )
        __fastfail(3u);
      *v22 = v21;
      v11[5] = (__int64)v23;
      *v23 = v22;
      *(_QWORD *)(v21 + 8) = v22;
      result = v24;
      *(_QWORD *)(v24 + 56) = 0LL;
    }
  }
  return result;
}
