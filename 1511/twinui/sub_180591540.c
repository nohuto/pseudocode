/*
 * XREFs of sub_180591540 @ 0x180591540
 * Callers:
 *     sub_18059140C @ 0x18059140C (sub_18059140C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180591600 @ 0x180591600 (sub_180591600.c)
 */

char __fastcall sub_180591540(__int64 a1, int a2, const WCHAR *a3)
{
  __int64 v5; // rax
  __int64 v6; // r10
  ULONG v7; // r11d
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  const WCHAR *v14; // [rsp+70h] [rbp-28h] BYREF

  v5 = sub_180591600();
  if ( **(_DWORD **)(v5 + 8) > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4(*(_QWORD *)(v5 + 8), 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v13 = 0;
      v11 = &v9;
      v12 = 4;
      v9 = a2;
      sub_1800C7728(&v14, a3);
      LOBYTE(v5) = sub_1800AEDB0(v6, byte_1806570D1, 0LL, 0LL, v7, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return v5;
}
