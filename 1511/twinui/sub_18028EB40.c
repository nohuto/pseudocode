/*
 * XREFs of sub_18028EB40 @ 0x18028EB40
 * Callers:
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18028EB40(__int64 a1, __int64 a2, const WCHAR **a3)
{
  __int64 v3; // rax
  const WCHAR **v5; // r9
  __int64 v6; // r11
  __int64 v7; // r10
  _BYTE v9[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v10; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v11; // [rsp+60h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4(*(_QWORD *)(v3 + 40), 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      sub_1800C7728(&v10, *v5);
      sub_1800C7728(&v11, *a3);
      LOBYTE(v3) = sub_1800AEDB0(
                     v7,
                     byte_180643BE2,
                     (const GUID *)(*(_QWORD *)(v6 + 48) + 8LL),
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return v3;
}
