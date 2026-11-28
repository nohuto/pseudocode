/*
 * XREFs of sub_1804CCC44 @ 0x1804CCC44
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 *     sub_1804CCDB0 @ 0x1804CCDB0 (sub_1804CCDB0.c)
 *     sub_1804CE6E0 @ 0x1804CE6E0 (sub_1804CE6E0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804C84B8 @ 0x1804C84B8 (sub_1804C84B8.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 *     sub_1804CA500 @ 0x1804CA500 (sub_1804CA500.c)
 *     sub_1804CDE7C @ 0x1804CDE7C (sub_1804CDE7C.c)
 *     sub_1804CE2E0 @ 0x1804CE2E0 (sub_1804CE2E0.c)
 *     sub_1804CE498 @ 0x1804CE498 (sub_1804CE498.c)
 *     sub_1804CEEB0 @ 0x1804CEEB0 (sub_1804CEEB0.c)
 */

__int64 __fastcall sub_1804CCC44(__int64 a1, __int64 a2)
{
  char v4; // bp
  _QWORD *v5; // rax
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // ebx
  _QWORD *v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+78h] [rbp+20h] BYREF

  sub_1800C6098(a1 + 272, (__int64)&v12);
  v4 = 0;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
  }
  v10 = v5;
  if ( v5 )
  {
    v8 = sub_1804CA500((__int64)v5, a2 + 16, *(_QWORD *)(a2 + 1056), 0LL, 3, 0);
    if ( v8 >= 0 )
    {
      sub_1804C84B8((_QWORD *)(a1 + 240), v6, &v10, &v11);
      v8 = sub_1804C8FAC((_QWORD *)(a1 + 240), &v10, v11);
      if ( v8 >= 0 )
      {
        v4 = v11;
        v8 = sub_1804CDE7C(a1, 1124LL, a2, v11 + 1);
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( *(_QWORD *)(a1 + 248) == 1LL )
  {
    LOBYTE(v6) = 1;
    v8 = sub_1804CE2E0(a1, v6);
  }
  if ( v8 >= 0 )
    v8 = sub_1804CE498(a1);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804CEEB0(*((_QWORD *)RequestContext + 12), 22, v7, *(_QWORD *)(a2 + 1056), v4, *(_DWORD *)(a1 + 248), v8);
  }
  sub_18014542C(&v12);
  return (unsigned int)v8;
}
