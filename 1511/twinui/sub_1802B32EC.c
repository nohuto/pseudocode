/*
 * XREFs of sub_1802B32EC @ 0x1802B32EC
 * Callers:
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A4B0 @ 0x18014A4B0 (sub_18014A4B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1802B32EC(__int64 a1, const WCHAR *a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _QWORD *v8; // r10
  char v9; // al
  _QWORD *v10; // rcx
  const WCHAR **v11; // r10
  const WCHAR *v12; // rdx
  __int64 v13; // r11
  char v15; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+34h] [rbp-35h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-29h] BYREF
  const WCHAR *v18[3]; // [rsp+60h] [rbp-9h] BYREF
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  const WCHAR *v21[3]; // [rsp+80h] [rbp+17h] BYREF
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v4 + 40) > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4(*(_QWORD *)(v4 + 40), 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      sub_1800C7728(v18, a2);
      v9 = sub_18014A4B0(v8);
      v20 = 0;
      v15 = v9;
      v18[2] = (const WCHAR *)&v15;
      v19 = 1;
      if ( (unsigned __int8)sub_18014A4B0(v10) )
        v12 = 0LL;
      else
        v12 = *v11;
      sub_1800C7728(v21, v12);
      v23 = 0;
      v21[2] = (const WCHAR *)&v16;
      v16 = a4;
      v22 = 4;
      LOBYTE(v4) = sub_1800AEDB0(
                     v13,
                     byte_18064936C,
                     (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     6u,
                     (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return v4;
}
