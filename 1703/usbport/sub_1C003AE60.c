/*
 * XREFs of sub_1C003AE60 @ 0x1C003AE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 */

__int64 __fastcall sub_1C003AE60(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+78h] [rbp+18h] BYREF
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 1145466215;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = v14;
    a3 = v14;
  }
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&off_1C0043100 + 24 * *(unsigned __int16 *)(v14 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&off_1C0043100
                                                        + 24 * *(unsigned __int16 *)(v14 + 2)
                                                        + 12) << 7);
  *(_DWORD *)(v14 + 32) |= 2u;
  if ( *(char *)(a3 + 128) >= 0 )
    *(_DWORD *)(v14 + 32) &= ~1u;
  else
    *(_DWORD *)(v14 + 32) |= 1u;
  sub_1C000619C(a1, a4, a6, &stru_1C0044030, a7, (__int64)&v13, v11, (__int64)&v14, v12, v14, 136);
  sub_1C0011FA0(v14);
  return 259LL;
}
