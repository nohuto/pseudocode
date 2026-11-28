/*
 * XREFs of sub_180354798 @ 0x180354798
 * Callers:
 *     sub_180354970 @ 0x180354970 (sub_180354970.c)
 *     sub_1803559C8 @ 0x1803559C8 (sub_1803559C8.c)
 *     sub_1803562C0 @ 0x1803562C0 (sub_1803562C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180353624 @ 0x180353624 (sub_180353624.c)
 *     sub_1803536FC @ 0x1803536FC (sub_1803536FC.c)
 *     sub_180353C04 @ 0x180353C04 (sub_180353C04.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 *     sub_18035549C @ 0x18035549C (sub_18035549C.c)
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_180354798(__int64 a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  LPWSTR v10; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+48h] [rbp-1h]
  __int64 v12; // [rsp+50h] [rbp+7h]
  LPWSTR ppwsz; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+60h] [rbp+17h]
  __int64 v15; // [rsp+68h] [rbp+1Fh]
  __int64 v16; // [rsp+70h] [rbp+27h] BYREF
  __int64 v17; // [rsp+78h] [rbp+2Fh]
  __int64 v18; // [rsp+80h] [rbp+37h]
  __int64 v19; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+7Fh] BYREF

  v19 = 0LL;
  sub_180008184(&v19);
  if ( (int)sub_180353624(&v19) >= 0 && (int)sub_180355460(a1) >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 200);
    v20 = v4;
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
      v4 = v20;
    }
    v8 = v4;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
    v5 = v19;
    v9 = v19;
    sub_180007414(&v9);
    sub_1803536FC(v6, &v8);
    sub_180353C04((__int64)&v8);
    if ( a2 && !WaitForSingleObject(*(HANDLE *)(v5 + 16), 0xFAu) )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      ppwsz = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      sub_1800C57DC((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      sub_1800C57DC((__int64)&ppwsz);
      v14 = -1LL;
      v15 = -1LL;
      sub_1800C57DC((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      if ( (int)sub_18035549C(*(LPCWSTR *)(v5 + 24), *(LPCWSTR *)(v5 + 48), &ppwsz, &v10) >= 0 )
        sub_180355CE8(a1, v16, ppwsz, v10);
      sub_1800C57DC((__int64)&v10);
      sub_1800C57DC((__int64)&ppwsz);
      sub_1800C57DC((__int64)&v16);
    }
    sub_1805CC804(&v20);
  }
  return sub_180008184(&v19);
}
