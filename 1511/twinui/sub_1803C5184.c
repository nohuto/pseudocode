/*
 * XREFs of sub_1803C5184 @ 0x1803C5184
 * Callers:
 *     sub_1803C5DC8 @ 0x1803C5DC8 (sub_1803C5DC8.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803C5184(__int64 a1, int *a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = sub_1800AF43C();
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v14 = &v9;
      v11 = a1;
      v12 = 4;
      v15 = 4;
      LOBYTE(v4) = sub_1800AEDB0(v6, byte_18064A65D, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
