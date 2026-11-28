/*
 * XREFs of sub_1804BEDE0 @ 0x1804BEDE0
 * Callers:
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1804BD6D4 @ 0x1804BD6D4 (sub_1804BD6D4.c)
 */

__int64 __fastcall sub_1804BEDE0(void **ppv)
{
  int v1; // edi
  int v3; // r9d
  void *v4; // r8
  int v5; // r9d
  void *v6; // r8
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( !*ppv )
  {
    v1 = PSCreateMemoryPropertyStore(&stru_1805F6738, ppv);
    if ( v1 >= 0 )
    {
      v3 = *((_DWORD *)ppv + 16);
      if ( v3 )
      {
        v4 = ppv[9];
        v8 = xmmword_1806A6F88;
        v9 = 2;
        v1 = sub_1804BD6D4((__int64 *)ppv, (__int64)&v8, (__int64)v4, v3);
      }
      if ( v1 < 0 )
        goto LABEL_9;
      v5 = *((_DWORD *)ppv + 17);
      if ( v5 )
      {
        v6 = ppv[10];
        v8 = xmmword_1806B3278;
        v9 = 7;
        v1 = sub_1804BD6D4((__int64 *)ppv, (__int64)&v8, (__int64)v6, v5);
      }
      if ( v1 < 0 )
LABEL_9:
        sub_18004DAB0(ppv);
    }
  }
  return (unsigned int)v1;
}
