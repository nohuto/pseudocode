/*
 * XREFs of sub_18025C5F0 @ 0x18025C5F0
 * Callers:
 *     sub_18023F7F0 @ 0x18023F7F0 (sub_18023F7F0.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18025D3D0 @ 0x18025D3D0 (sub_18025D3D0.c)
 */

__int64 __fastcall sub_18025C5F0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+20h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 64), &v9);
  *a2 = *(_DWORD *)(a1 + 96);
  *a3 = *(_BYTE *)(a1 + 106) == 0;
  sub_180141DD8(&v9);
  v7 = 4;
  if ( (unsigned int)sub_18025D3D0(a1) == 1 )
  {
    *a2 = 1;
    *a3 = 6;
  }
  else if ( (int)SHCORE_191(&unk_1806A6C60, &v8, &v7) >= 0 && v8 )
  {
    *a2 = v8;
    *a3 = 5;
  }
  return 0LL;
}
