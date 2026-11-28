/*
 * XREFs of sub_1803BFCB4 @ 0x1803BFCB4
 * Callers:
 *     sub_1803C0070 @ 0x1803C0070 (sub_1803C0070.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1803BFA84 @ 0x1803BFA84 (sub_1803BFA84.c)
 *     sub_1803BFDC0 @ 0x1803BFDC0 (sub_1803BFDC0.c)
 *     sub_1803C0544 @ 0x1803C0544 (sub_1803C0544.c)
 */

__int64 __fastcall sub_1803BFCB4(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rbx
  LPVOID v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v2 = *a1;
  v7 = 0LL;
  v3 = (__int64 *)(v2 + 8);
  if ( *v3 )
  {
    if ( (int)sub_1800B79AC(v3, &stru_180612478, &v7, 1) >= 0
      && (int)sub_1803C0544(
                (_DWORD)v7,
                *((_DWORD *)a1 + 4),
                *(__int64 *)((char *)a1 + 20),
                *((_DWORD *)a1 + 7),
                (__int64)&v8) >= 0 )
    {
      v5 = v8;
      if ( (int)sub_1803BFA84(a1[1], &v8, v4) < 0 )
      {
        if ( v5 )
          sub_1803BFDC0(v5);
      }
    }
  }
  return sub_180008184((__int64 *)&v7);
}
