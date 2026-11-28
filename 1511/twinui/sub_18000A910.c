/*
 * XREFs of sub_18000A910 @ 0x18000A910
 * Callers:
 *     sub_18000E050 @ 0x18000E050 (sub_18000E050.c)
 * Callees:
 *     sub_180049DCC @ 0x180049DCC (sub_180049DCC.c)
 *     sub_18004AD88 @ 0x18004AD88 (sub_18004AD88.c)
 *     sub_1800AB860 @ 0x1800AB860 (sub_1800AB860.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C58FC @ 0x1803C58FC (sub_1803C58FC.c)
 *     sub_1803C62C8 @ 0x1803C62C8 (sub_1803C62C8.c)
 *     sub_1803C65F0 @ 0x1803C65F0 (sub_1803C65F0.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 */

__int64 __fastcall sub_18000A910(__int64 a1)
{
  int v1; // r14d
  __int64 v2; // rbx
  char v4; // di
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rdi
  int v9; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+34h] [rbp-15h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  int *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]

  v1 = *(_DWORD *)(a1 + 56);
  v2 = a1 + 16;
  v4 = 1;
  if ( !(unsigned __int8)sub_1800AB8F0(a1 + 16) )
  {
    if ( v1 == 1 )
    {
LABEL_24:
      v4 = 0;
      *(_BYTE *)(a1 + 930) = 1;
      *(_DWORD *)(a1 + 56) = 1;
      v9 = -2147467260;
      sub_1803C58FC(&v9);
      goto LABEL_9;
    }
    if ( v1 == 2 )
      goto LABEL_25;
    if ( v1 <= 2 )
      goto LABEL_9;
    if ( v1 <= 4 || v1 == 18 )
      goto LABEL_24;
    if ( v1 == 19 )
    {
LABEL_25:
      sub_1803C67D0(a1);
    }
    else if ( v1 > 19 && v1 <= 21 )
    {
      goto LABEL_24;
    }
  }
LABEL_9:
  if ( (unsigned __int8)sub_1800AB860(v2) )
  {
    *(_QWORD *)(a1 + 936) = 0LL;
    sub_180049DCC(1483LL, 0LL, 0LL);
  }
  if ( v4 )
  {
    if ( (unsigned __int8)sub_1800AB860(v2) && (unsigned __int8)sub_1800AB8F0(v2) )
    {
      v8 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(a1 + 56) = 16;
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v8 + 128LL))(v8) < 0 )
      {
        sub_1803C62C8(a1);
        goto LABEL_17;
      }
    }
    else
    {
      if ( (unsigned __int8)sub_1800AB860(v2) )
      {
        sub_18004AD88();
LABEL_16:
        *(_DWORD *)(a1 + 56) = 0;
        goto LABEL_17;
      }
      if ( *(_DWORD *)(a1 + 56) != 16 )
        goto LABEL_16;
    }
    sub_1803C65F0();
  }
LABEL_17:
  v5 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v5 > 5u && (unsigned __int8)sub_18010E4F4(v5, 0x200000000000LL) )
  {
    v14 = 0;
    v17 = 0;
    v12 = &v9;
    v10 = *(_DWORD *)(a1 + 56);
    v15 = &v10;
    v9 = v1;
    v13 = 4;
    v16 = 4;
    sub_1800AEDB0(v6, &unk_18064A6F2, 0LL, 0LL, 4, v11);
  }
  return 0LL;
}
