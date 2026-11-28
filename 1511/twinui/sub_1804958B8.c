/*
 * XREFs of sub_1804958B8 @ 0x1804958B8
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804958B8(__int64 a1, __int64 a2, const WCHAR **a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  const WCHAR *v6; // rdx
  __int64 v7; // r11
  __int64 v8; // r10
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v14; // [rsp+60h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4(*(_QWORD *)(v3 + 40), 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v13 = 0;
      v6 = *a3;
      v11 = v5;
      v12 = 1;
      sub_1800C7728(&v14, v6);
      LOBYTE(v3) = sub_1800AEDB0(
                     v8,
                     byte_180650214,
                     (const GUID *)(*(_QWORD *)(v7 + 48) + 8LL),
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return v3;
}
