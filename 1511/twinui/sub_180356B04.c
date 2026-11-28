/*
 * XREFs of sub_180356B04 @ 0x180356B04
 * Callers:
 *     sub_180356998 @ 0x180356998 (sub_180356998.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180103590 @ 0x180103590 (sub_180103590.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180356F78 @ 0x180356F78 (sub_180356F78.c)
 *     sub_180356FE8 @ 0x180356FE8 (sub_180356FE8.c)
 *     sub_18035CCB4 @ 0x18035CCB4 (sub_18035CCB4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18054D5B8 @ 0x18054D5B8 (sub_18054D5B8.c)
 */

__int64 __fastcall sub_180356B04(_DWORD *a1)
{
  HRESULT v2; // esi
  LPVOID v3; // rdi
  int v4; // ecx
  __int64 v5; // rdi
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  LPVOID v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  LPWSTR ppBuffer; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pBytesReturned; // [rsp+B8h] [rbp+48h] BYREF

  v2 = -2147024891;
  if ( !(unsigned int)sub_180103590()
    && !(unsigned int)sub_180356FE8()
    && (unsigned int)sub_180356F78()
    && (!(unsigned int)SHCORE_190(&unk_1806A6428) || (unsigned int)SHCORE_190(&unk_1806A6DD0))
    && !(unsigned int)SHCORE_190(&unk_1806A6BF8) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
    if ( v2 >= 0 )
    {
      v11 = 0LL;
      sub_180008184((__int64 *)&v11);
      v2 = CoCreateInstance(&stru_1806A7038, 0LL, 1u, &stru_1806BABF8, &v11);
      if ( v2 >= 0 )
      {
        v9 = 0LL;
        sub_180008184((__int64 *)&v9);
        v2 = CoCreateInstance(&stru_1806D8238, 0LL, 1u, &stru_1806BACF0, &v9);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v15);
          if ( v2 >= 0 )
          {
            v2 = sub_18051ECDC(a1 + 2, v15);
            if ( v2 >= 0 )
            {
              if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSSessionId, &ppBuffer, &pBytesReturned)
                || (v2 = sub_1800B1F90(), v2 >= 0) )
              {
                if ( pBytesReturned == 4 )
                {
                  v3 = v9;
                  v4 = *(_DWORD *)ppBuffer;
                  v10 = 0LL;
                  *a1 = v4;
                  sub_180008184(&v10);
                  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v10);
                  if ( v2 >= 0 )
                  {
                    v8 = 0LL;
                    v7 = 0;
                    while ( 1 )
                    {
                      v5 = v10;
                      sub_1800CA7D0(&v8);
                      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v5 + 24LL))(
                             v5,
                             1LL,
                             &v8,
                             &v7) )
                      {
                        break;
                      }
                      v14 = 0;
                      sub_18054D5B8(v8, &unk_1806B33C8, &v14);
                      if ( !v14 )
                        sub_18035CCB4(a1, v8, v11, ppv);
                      sub_1800CA7D0(&v8);
                    }
                    sub_1800CA7D0(&v8);
                  }
                  sub_180008184(&v10);
                }
                else
                {
                  v2 = -2147418113;
                }
                WTSFreeMemory(ppBuffer);
              }
            }
          }
        }
        sub_180008184((__int64 *)&v9);
      }
      sub_180008184((__int64 *)&v11);
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}
