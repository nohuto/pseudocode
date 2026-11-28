/*
 * XREFs of sub_180460270 @ 0x180460270
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ceilf @ 0x18015A7CE (ceilf.c)
 *     sub_1804598B4 @ 0x1804598B4 (sub_1804598B4.c)
 *     sub_18059EFC8 @ 0x18059EFC8 (sub_18059EFC8.c)
 */

__int64 __fastcall sub_180460270(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  int v9; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v10[2]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h] BYREF
  int v13; // [rsp+50h] [rbp+7h]
  int v14; // [rsp+54h] [rbp+Bh]
  int v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+6Ch] [rbp+23h]
  int v17; // [rsp+70h] [rbp+27h]
  _DWORD v18[2]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v19; // [rsp+80h] [rbp+37h]
  __int128 v20; // [rsp+88h] [rbp+3Fh] BYREF

  v1 = a1 + 56;
  v2 = *(_QWORD *)(a1 + 56);
  v20 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, int *))(v2 + 32))(a1 + 56, &v9);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1 + 48LL))(v1, &v20);
    if ( (int)result >= 0 )
    {
      v5 = sub_18004C034(v4, 0);
      v17 = v9;
      sub_1804598B4((int *)&v12, v5);
      v18[0] = 0;
      v18[1] = 0;
      v6 = HIDWORD(v12) + 2;
      v19 = v12;
      v7 = (int)ceilf((float)(DWORD2(v20) - v20) / (float)(v12 + v13));
      if ( v7 < 1 )
        v7 = 1;
      v10[0] = v7;
      v8 = (HIDWORD(v20) - DWORD1(v20) - v16 - v15) / (unsigned int)(v6 + v14);
      if ( !v8 )
        v8 = 1;
      v10[1] = v8;
      v11 = sub_18059EFC8(v18, 0LL, v10);
      return SetAtlasingHints(&v11, v18, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
