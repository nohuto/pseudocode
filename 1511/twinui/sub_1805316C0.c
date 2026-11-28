/*
 * XREFs of sub_1805316C0 @ 0x1805316C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 */

void __fastcall sub_1805316C0(__int64 a1, int a2)
{
  int v4; // edx
  int v5; // esi
  __int64 v6; // r13
  int v7; // ebx
  __int64 v8; // r13
  int v9; // ecx
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v12[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-30h] BYREF

  v4 = *(_DWORD *)(a1 + 124);
  if ( a2 != v4 )
  {
    LODWORD(v11) = 0;
    v5 = 0;
    if ( v4 == 6 )
      v5 = 4;
    v13 = xmmword_1805EE448;
    if ( v4 == 4
      && (v6 = *(_QWORD *)(a1 + 88)) != 0
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 48LL))(*(_QWORD *)(a1 + 88)) )
    {
      v5 |= 8u;
      v7 = 1;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 88);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL))(
          *(_QWORD *)(a1 + 88),
          0LL,
          0LL,
          0LL);
      v7 = (int)v11;
    }
    if ( *(_DWORD *)(a1 + 124) == 1 || *(_DWORD *)(a1 + 124) == 4 )
    {
      *(_DWORD *)(a1 + 308) = MulDiv(
                                *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 200),
                                100,
                                *(_DWORD *)(a1 + 208) - *(_DWORD *)(a1 + 200));
      v13 = xmmword_1806D56A0;
    }
    if ( !a2 )
    {
      v9 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 254) = 0;
      if ( (unsigned int)(v9 - 5) <= 1 )
      {
        *(_DWORD *)(a1 + 308) = MulDiv(
                                  *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 216),
                                  100,
                                  *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216));
      }
      else if ( v9 == 2 )
      {
        v5 |= 2u;
      }
      if ( (unsigned __int8)sub_180533BB8(a1 - 16) )
        v5 |= 1u;
      goto LABEL_34;
    }
    if ( a2 == 6 )
    {
      if ( *(_DWORD *)(a1 + 124) == 2 )
        v5 |= 2u;
      goto LABEL_34;
    }
    if ( (*(_DWORD *)(a1 + 124) & 0xFFFFFFF9) == 0 && *(_DWORD *)(a1 + 124) != 2 && (unsigned int)(a2 - 2) <= 1 )
    {
      if ( (unsigned __int8)sub_180533BB8(a1 - 16) )
        v5 |= 1u;
      if ( a2 == 2 )
      {
        v10 = xmmword_1806D5690;
        v5 |= 2u;
LABEL_33:
        v13 = v10;
        goto LABEL_34;
      }
      if ( a2 == 3 )
      {
        v10 = xmmword_1806D5680;
        goto LABEL_33;
      }
    }
LABEL_34:
    *(_DWORD *)(a1 + 124) = a2;
    if ( v5 )
    {
      v11 = *(volatile signed __int32 **)(a1 + 48);
      sub_180007414(&v11);
      sub_180088B08((__int64 *)v12, (__int64 *)&v11, (__int64 *)&v13, 0LL);
      sub_180127748(&v11);
      sub_180533864(a1 - 16, 1, v5, v7, 0LL);
      sub_180088A04(v12);
    }
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065B990);
    }
    return;
  }
  if ( *(_BYTE *)(a1 + 253) && (unsigned __int8)sub_180533BB8(a1 - 16) )
    sub_180533864(a1 - 16, 4 - (*(_DWORD *)(a1 + 124) != 6), 1, 0, 0LL);
}
