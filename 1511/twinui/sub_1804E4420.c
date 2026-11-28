/*
 * XREFs of sub_1804E4420 @ 0x1804E4420
 * Callers:
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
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

void __fastcall sub_1804E4420(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  __int64 v5; // rax
  _DWORD *v6; // rbx
  const WCHAR *v7; // r9
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  _BYTE v13[32]; // [rsp+48h] [rbp-40h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp-20h] BYREF

  v4 = sub_1800C898C();
  if ( sub_1800C8618((__int64)v4) )
  {
    v11 = 0LL;
    v12 = 0LL;
    v10 = 0LL;
    if ( a2 )
    {
      sub_1800C57DC((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, &v10);
    }
    v5 = *(_QWORD *)(a1 + 48);
    v6 = *(_DWORD **)(v5 + 40);
    if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x200000000000LL) )
    {
      v8 = &pszDefault;
      if ( v7 )
        v8 = v7;
      v9 = sub_18004B48C(v8);
      sub_1800C7728(&v14, v9);
      sub_1800AEDB0(
        (__int64)v6,
        byte_180650890,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
    sub_1800C57DC((__int64)&v10);
  }
}
