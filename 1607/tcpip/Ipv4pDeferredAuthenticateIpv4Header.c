/*
 * XREFs of Ipv4pDeferredAuthenticateIpv4Header @ 0x1C01804D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IpSecAhProcessData @ 0x1C020B384 (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv4pDeferredAuthenticateIpv4Header(__int64 a1, __int128 *a2, char a3)
{
  int v3; // eax
  __int64 v4; // r15
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int8 v8; // al
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned __int8 v11; // cl
  char *v12; // rdx
  int v13; // edi
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+30h] [rbp-10h]

  v3 = *((_DWORD *)a2 + 4);
  v4 = *(_QWORD *)(a1 + 8);
  v14 = *a2;
  BYTE1(v14) &= 3u;
  v15 = v3;
  v6 = 20;
  BYTE9(v14) = a3;
  WORD3(v14) = 0;
  WORD1(v14) = __ROR2__(__ROR2__(WORD1(v14), 8) - *(_WORD *)(a1 + 280), 8);
  BYTE8(v14) = 0;
  WORD5(v14) = 0;
  result = IpSecAhProcessData(v4, &v14, 20LL);
  if ( (int)result >= 0 )
  {
    v8 = 4 * (v14 & 0xF);
    if ( v8 == 20 )
      return 0LL;
    v9 = v8;
    if ( v8 <= 0x14u )
    {
      return 0LL;
    }
    else
    {
      while ( 1 )
      {
        v10 = *((unsigned __int8 *)a2 + v6);
        v11 = v10 > 1 ? *((_BYTE *)a2 + v6 + 1) : 1;
        v12 = *((unsigned __int8 *)a2 + v6) <= 1u || v10 == 130 || v10 - 148 <= 1 ? (char *)a2 + v6 : (char *)&Zero;
        v13 = v11;
        result = IpSecAhProcessData(v4, v12, v11);
        if ( (int)result < 0 )
          break;
        v6 += v13;
        if ( v6 >= v9 )
          return 0LL;
      }
    }
  }
  return result;
}
