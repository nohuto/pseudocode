/*
 * XREFs of sub_1803E18D0 @ 0x1803E18D0
 * Callers:
 *     sub_1803E1720 @ 0x1803E1720 (sub_1803E1720.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803E18D0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  const WCHAR *v4; // r9
  __int64 v5; // r11
  __int64 v6; // r10
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v9[3]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]
  int v12; // [rsp+A0h] [rbp+18h] BYREF

  v12 = a3;
  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4(*(_QWORD *)(v3 + 40), 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      sub_1800C7728(v9, v4);
      v11 = 0;
      v9[2] = (const WCHAR *)&v12;
      v10 = 4;
      LOBYTE(v3) = sub_1800AEDB0(
                     v6,
                     byte_18064C9C1,
                     (const GUID *)(*(_QWORD *)(v5 + 48) + 8LL),
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return v3;
}
