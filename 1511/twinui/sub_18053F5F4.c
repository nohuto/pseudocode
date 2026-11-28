/*
 * XREFs of sub_18053F5F4 @ 0x18053F5F4
 * Callers:
 *     sub_1805400E0 @ 0x1805400E0 (sub_1805400E0.c)
 * Callees:
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18024DBE4 @ 0x18024DBE4 (sub_18024DBE4.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053F258 @ 0x18053F258 (sub_18053F258.c)
 *     sub_18053FB98 @ 0x18053FB98 (sub_18053FB98.c)
 */

__int64 __fastcall sub_18053F5F4(__int64 a1, __int128 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v7; // r8d
  volatile signed __int32 *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+60h] [rbp+18h] BYREF

  sub_18024DBE4((RTL_SRWLOCK *)(a1 + 88), (unsigned __int64 *)&v11);
  v6 = 0;
  if ( v11 )
  {
    sub_18053FB98(a2);
  }
  else
  {
    v12 = (volatile signed __int32 *)a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
    v9 = (volatile signed __int32 *)a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
    v7 = *(_DWORD *)(a1 + 184);
    v10 = *a2;
    v6 = sub_18053F258(v5, v4, v7, (__int64 *)&v9);
    sub_18053B1D0(&v9);
    sub_18053B1D0(&v12);
  }
  sub_180133920(&v11);
  return v6;
}
