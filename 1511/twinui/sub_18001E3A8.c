/*
 * XREFs of sub_18001E3A8 @ 0x18001E3A8
 * Callers:
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001E3A8(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rax
  _DWORD *v7; // rbx
  const WCHAR *v8; // r9
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  _BYTE v14[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+68h] [rbp-20h] BYREF

  v4 = sub_1800C898C();
  result = sub_1800C8618(v4);
  if ( (_BYTE)result )
  {
    v12 = 0LL;
    v13 = 0LL;
    v11 = 0LL;
    if ( a2 )
    {
      sub_1800C57DC(&v11);
      v12 = -1LL;
      v13 = -1LL;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, &v11);
    }
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_DWORD **)(v6 + 40);
    if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x200000000000LL) )
    {
      v9 = &pszDefault;
      if ( v8 )
        v9 = v8;
      v10 = sub_18004B48C(v9);
      sub_1800C7728(v15, v10);
      sub_1800AEDB0(v7, &unk_180650935, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 3, v14);
    }
    return sub_1800C57DC(&v11);
  }
  return result;
}
