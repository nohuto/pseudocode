/*
 * XREFs of sub_18025C844 @ 0x18025C844
 * Callers:
 *     sub_18023FE20 @ 0x18023FE20 (sub_18023FE20.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18025D3D0 @ 0x18025D3D0 (sub_18025D3D0.c)
 */

__int64 __fastcall sub_18025C844(__int64 a1, bool *a2, _DWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned int)sub_18025D3D0(a1) == 2 )
  {
    *a3 = 6;
    *a2 = 0;
  }
  else
  {
    v6 = SHCORE_190(&unk_1805EF7E8);
    v7 = 0;
    if ( v6 < 0 )
    {
      sub_1800D4648((RTL_SRWLOCK *)(a1 + 24), &v9);
      LOBYTE(v7) = *(_BYTE *)(a1 + 101) == 0;
      *a2 = *(_BYTE *)(a1 + 88);
      *a3 = v7;
      sub_180141DD8(&v9);
    }
    else
    {
      *a3 = 5;
      *a2 = v6 != 0;
    }
  }
  return 0LL;
}
