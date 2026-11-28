/*
 * XREFs of sub_18010FA7C @ 0x18010FA7C
 * Callers:
 *     sub_180112C28 @ 0x180112C28 (sub_180112C28.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18010FA7C(__int64 a1, char a2)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  char v7; // [rsp+30h] [rbp-68h] BYREF
  bool v8; // [rsp+31h] [rbp-67h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  char *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v3 = sub_18010F8F8();
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v12 = 0;
      v11 = 1;
      v7 = a2 & 1;
      v15 = 0;
      v8 = (a2 & 2) != 0;
      v10 = &v8;
      v13 = &v7;
      v14 = 1;
      LOBYTE(v3) = sub_1800AEDB0(v5, byte_18064CED4, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return (char)v3;
}
