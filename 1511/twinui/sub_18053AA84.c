/*
 * XREFs of sub_18053AA84 @ 0x18053AA84
 * Callers:
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 *     sub_18053C338 @ 0x18053C338 (sub_18053C338.c)
 */

void __fastcall sub_18053AA84(__int64 a1, int a2, char a3, char a4)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  if ( a4 )
  {
    if ( a3 && *(_BYTE *)(a1 + 104) )
      sub_18053C338();
  }
  else if ( !a3 && (unsigned int)(a2 - 8) <= 2 )
  {
    v4 = *(_DWORD **)(sub_18053B148() + 8);
    if ( *v4 > 5u )
    {
      if ( sub_18010E4F4((__int64)v4, 0x400000000000LL) )
      {
        v9 = 0;
        v7 = &v10;
        v8 = 4;
        sub_1800AEDB0(v5, byte_180656327, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
      }
    }
  }
}
