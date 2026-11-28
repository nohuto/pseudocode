/*
 * XREFs of sub_1800AA990 @ 0x1800AA990
 * Callers:
 *     sub_1800D4020 @ 0x1800D4020 (sub_1800D4020.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801443FC @ 0x1801443FC (sub_1801443FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801DEB70 @ 0x1801DEB70 (sub_1801DEB70.c)
 *     sub_1803C58FC @ 0x1803C58FC (sub_1803C58FC.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 */

__int64 __fastcall sub_1800AA990(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  char v5; // cl
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-9h] BYREF
  int v10; // [rsp+34h] [rbp-5h] BYREF
  int v11; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  int *v16; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+78h] [rbp+3Fh]
  int v18; // [rsp+7Ch] [rbp+43h]

  v3 = *(_DWORD *)(a1 + 56);
  v5 = 0;
  v11 = a3;
  if ( a3 == -2147009295 || a3 == -2144927148 )
    v5 = 1;
  *(_BYTE *)(a1 + 929) = v5;
  *(_BYTE *)(a1 + 930) = a3 < 0;
  if ( v5 || a3 < 0 )
  {
    sub_1801DEB70(a1, a2);
    sub_1801443FC(L"ShellSearchReadyEvent");
    sub_1803C58FC(&v11);
    if ( *(_DWORD *)(a1 + 56) == 2 || *(_DWORD *)(a1 + 56) == 19 )
    {
      sub_1803C67D0(a1);
    }
    else if ( *(_DWORD *)(a1 + 56) == 6 )
    {
      *(_DWORD *)(a1 + 56) = 0;
    }
  }
  v6 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v6 > 5u && (unsigned __int8)sub_18010E4F4(v6, 0x200000000000LL) )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v9;
    v10 = *(_DWORD *)(a1 + 56);
    v16 = &v10;
    v9 = v3;
    v14 = 4;
    v17 = 4;
    sub_1800AEDB0(v7, &unk_18064A5D5, 0LL, 0LL, 4, v12);
  }
  return 0LL;
}
