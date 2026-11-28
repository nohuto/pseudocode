/*
 * XREFs of sub_18038EF8C @ 0x18038EF8C
 * Callers:
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038FF14 @ 0x18038FF14 (sub_18038FF14.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18058A1F8 @ 0x18058A1F8 (sub_18058A1F8.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 *     sub_18058A38C @ 0x18058A38C (sub_18058A38C.c)
 *     sub_18058A8C0 @ 0x18058A8C0 (sub_18058A8C0.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 *     sub_18058B714 @ 0x18058B714 (sub_18058B714.c)
 */

__int64 __fastcall sub_18038EF8C(__int64 a1, int a2, int a3)
{
  int v4; // r14d
  int v5; // esi
  bool v6; // bl
  int v7; // eax
  unsigned int v8; // edi
  LPCWCH *v9; // r12
  unsigned int v10; // r15d
  int v11; // eax
  LPCWCH *v12; // r13
  unsigned int v13; // r15d
  unsigned int v14; // edi
  LPCWCH v15; // r8
  char *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  LPCWCH *v20; // [rsp+40h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v23; // [rsp+58h] [rbp-20h] BYREF
  LPCWCH v24; // [rsp+60h] [rbp-18h]
  unsigned int v28; // [rsp+D8h] [rbp+60h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D8u, (LPWSTR)(a1 + 90), 260) - 1) <= 0x103 )
  {
    v5 = 0;
    v4 = CoCreateInstance(&stru_1806A7048, 0LL, 1u, &stru_1806BDA00, &ppv);
    if ( v4 < 0 )
      return (unsigned int)v4;
    v4 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &v23);
    if ( v4 < 0 )
    {
LABEL_41:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v4;
    }
    if ( !(unsigned __int8)sub_18058B714(ppv, *(_QWORD *)(a1 + 80))
      || (unsigned __int8)sub_18058A1F8(ppv, *(_QWORD *)(a1 + 80)) )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      v4 = sub_18058A954(*(PCWSTR *)(a1 + 80));
      if ( v4 < 0 )
      {
LABEL_40:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_41;
      }
      v20 = 0LL;
      v28 = 0;
      v4 = sub_18058AB94((_DWORD)ppv, (_DWORD)v23, 0, (unsigned int)&v20, (__int64)&v28);
      if ( v4 >= 0 )
      {
        v6 = 0;
        v7 = sub_18058A8C0();
        v8 = v28;
        if ( v28 == v7 )
        {
          v9 = v20;
          v6 = 1;
          v10 = 0;
          do
          {
            if ( v10 >= v8 )
              break;
            v11 = CompareStringOrdinal(lpString1, -1, v9[5 * v10], -1, 1);
            v6 = v11 != 2;
            ++v10;
          }
          while ( v11 != 2 );
          if ( v6 )
            v4 = sub_18038FF14(a2, a3, (unsigned int)&v20, v8, *(_BYTE *)(a1 + 88) != 0);
        }
        sub_18058A38C(&v20, v8);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    if ( v4 >= 0 && !v6 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, LPCWCH *, _QWORD, unsigned int *))(*(_QWORD *)v23 + 24LL))(
             v23,
             *(unsigned int *)(a1 + 612),
             0LL,
             0LL,
             &lpString1,
             0LL,
             &v28);
      if ( v4 >= 0 )
      {
        v20 = 0LL;
        if ( !is_mul_ok(v28, 0x28uLL) )
        {
          v4 = -2147024362;
          goto LABEL_39;
        }
        v4 = sub_18004A584(v28, 1, 40LL * v28, (void **)&v20);
        if ( v4 >= 0 )
        {
          v12 = v20;
          v13 = 0;
          v14 = 0;
          while ( 1 )
          {
            if ( v14 >= v28 )
            {
LABEL_36:
              if ( v4 >= 0 )
              {
                LOBYTE(v5) = *(_BYTE *)(a1 + 88) != 0;
                v4 = sub_18038FF14(a2, a3, (unsigned int)&v20, v13, v5);
              }
              sub_18058A38C(&v20, v28);
              goto LABEL_39;
            }
            v15 = lpString1;
            v24 = lpString1;
            if ( *(_QWORD *)&lpString1[4 * v14] )
              break;
LABEL_35:
            ++v14;
            if ( v4 < 0 )
              goto LABEL_36;
          }
          v4 = 0;
          v16 = (char *)&v12[5 * v13];
          v17 = *((_QWORD *)v16 + 2);
          if ( v17 == *((_QWORD *)v16 + 4) )
          {
            v4 = sub_18051ECDC(v16 + 8, v17 + 1);
            if ( v4 < 0 )
            {
LABEL_32:
              if ( v4 >= 0 )
                *(_QWORD *)&lpString1[4 * v14] = 0LL;
              ++v13;
              goto LABEL_35;
            }
            v15 = v24;
          }
          v18 = (_QWORD *)(*((_QWORD *)v16 + 1) + 8 * (*((_QWORD *)v16 + 2))++);
          if ( v18 )
            *v18 = *(_QWORD *)&v15[4 * v14];
          goto LABEL_32;
        }
LABEL_39:
        sub_18058A324(&lpString1, v28);
      }
    }
    goto LABEL_40;
  }
  return (unsigned int)-2147024774;
}
