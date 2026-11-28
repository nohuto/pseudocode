/*
 * XREFs of sub_1803EDCDC @ 0x1803EDCDC
 * Callers:
 *     sub_1803ECDC0 @ 0x1803ECDC0 (sub_1803ECDC0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803EDCDC(__int64 a1, int a2)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rdi
  int v5; // r9d
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int CallbackContext; // [rsp+30h] [rbp-9h] BYREF
  int v12; // [rsp+34h] [rbp-5h] BYREF
  int v13; // [rsp+38h] [rbp-1h] BYREF
  char v14[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v15; // [rsp+60h] [rbp+27h]
  int v16; // [rsp+68h] [rbp+2Fh]
  int v17; // [rsp+6Ch] [rbp+33h]
  int *v18; // [rsp+70h] [rbp+37h]
  int v19; // [rsp+78h] [rbp+3Fh]
  int v20; // [rsp+7Ch] [rbp+43h]

  v3 = sub_18010F8F8();
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4(v3[1], 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v6 = a2 - 13027;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 == 1 )
                v5 = 4;
            }
            else
            {
              v5 = 3;
            }
          }
          else
          {
            v5 = 2;
          }
        }
        else
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = 0;
      }
      v17 = 0;
      v15 = &v13;
      v13 = v5;
      v16 = 4;
      sub_1801319D0(&CallbackContext);
      v20 = 0;
      v12 = CallbackContext;
      v18 = &v12;
      v19 = 4;
      LOBYTE(v3) = sub_1800AEDB0((__int64)v4, byte_18064DC16, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v3;
}
