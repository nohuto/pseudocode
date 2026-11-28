/*
 * XREFs of sub_18005AFE0 @ 0x18005AFE0
 * Callers:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18005AFE0(__int64 a1, int a2, int a3)
{
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  int *v7; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  int *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]
  int v13; // [rsp+98h] [rbp+10h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v3 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v3 > 5u )
  {
    if ( (unsigned __int8)sub_18010E4F4(v3, 0x400000000000LL) )
    {
      v9 = 0;
      v12 = 0;
      v7 = &v13;
      v10 = &v14;
      v8 = 4;
      v11 = 4;
      sub_1800AEDB0(v4, &unk_18064AF2C, v5 + 8, 0LL, 4, v6);
    }
  }
}
