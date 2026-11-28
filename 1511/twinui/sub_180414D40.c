/*
 * XREFs of sub_180414D40 @ 0x180414D40
 * Callers:
 *     sub_180415140 @ 0x180415140 (sub_180415140.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FCC74 @ 0x1801FCC74 (sub_1801FCC74.c)
 *     sub_1801FD8D0 @ 0x1801FD8D0 (sub_1801FD8D0.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_1804041B4 @ 0x1804041B4 (sub_1804041B4.c)
 *     sub_18040F7D0 @ 0x18040F7D0 (sub_18040F7D0.c)
 *     sub_180413E50 @ 0x180413E50 (sub_180413E50.c)
 *     sub_180414290 @ 0x180414290 (sub_180414290.c)
 *     sub_180420360 @ 0x180420360 (sub_180420360.c)
 *     sub_1804203A8 @ 0x1804203A8 (sub_1804203A8.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180414D40(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edx
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v9[2]; // [rsp+20h] [rbp-20h] BYREF
  LPSTREAM ppstm[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+78h] [rbp+38h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  IUnknown *v14; // [rsp+88h] [rbp+48h] BYREF

  v9[1] = -2LL;
  v2 = 0;
  sub_1803CE3A8(a1, 1);
  if ( *(_QWORD *)(a1 + 88) && v3 + _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), v3) == v3 )
  {
    v9[0] = a1;
    sub_180007414(v9);
    v14 = 0LL;
    sub_180466ED0(a1);
    if ( (int)sub_1804041B4(v9, (__int64 *)&v14) >= 0 )
    {
      v11 = -2;
      _InterlockedCompareExchange((volatile signed __int32 *)&v11, *(_DWORD *)(a1 + 40), -2);
      v12 = 0LL;
      sub_180008184((__int64 *)&v12);
      if ( (int)sub_180413E50((__int64 *)(a1 + 88), v4, &v12) >= 0 )
      {
        sub_1804203A8(a1);
        v13 = 0LL;
        sub_180008184(&v13);
        sub_1801FD8D0(v12, v5, &v13);
        sub_180414290(ppstm, v13, v14, (__int64)v12);
        v6 = (*v12)[3](v12, v14, (__int64 *)v11);
        v2 = sub_1801FCC74(v6, (__int64)v12);
        sub_180008184((__int64 *)(a1 + 88));
        sub_180420360(v7);
        sub_18040F7D0((int *)ppstm);
        sub_180008184(&v13);
      }
      sub_180008184((__int64 *)&v12);
    }
    sub_180008184((__int64 *)&v14);
    sub_180008184(v9);
  }
  return v2;
}
