/*
 * XREFs of sub_1803C56CC @ 0x1803C56CC
 * Callers:
 *     sub_1803C60B0 @ 0x1803C60B0 (sub_1803C60B0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803C56CC(int *a1, int *a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  int *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v4 = sub_1800AF43C();
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a1;
      v14 = 0;
      v17 = 0;
      v10 = v7;
      v12 = &v10;
      v9 = *a2;
      v15 = &v9;
      v13 = 4;
      v16 = 4;
      LOBYTE(v4) = sub_1800AEDB0(v6, byte_18064A9F0, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
