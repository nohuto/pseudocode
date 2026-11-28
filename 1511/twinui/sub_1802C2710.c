/*
 * XREFs of sub_1802C2710 @ 0x1802C2710
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802BDF60 @ 0x1802BDF60 (sub_1802BDF60.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 __fastcall sub_1802C2710(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0LL;
  LODWORD(v10) = sub_1802C11D0(a1);
  v4 = v10;
  if ( (int)v10 >= 0 )
  {
    sub_18020F848((__int64)&v9, (RTL_SRWLOCK *)(a1 + 152), &v10);
    v4 = v10;
    if ( (int)v10 >= 0 )
    {
      v11 = a1;
      v5 = sub_1802BDF60(&v10, &v11, (_BYTE *)(a1 + 145));
      v6 = *v5;
      *v5 = 0LL;
      v7 = v10;
      v11 = v6;
      if ( v10 )
      {
        v10 = 0LL;
        sub_18041D8C0(v7);
      }
      if ( v6 )
      {
        v11 = 0LL;
        *a2 = v6;
      }
      else
      {
        v4 = -2147024882;
      }
      sub_180008184(&v11);
    }
    if ( v9 )
    {
      if ( *(_DWORD *)v9 == 1 )
        --*(_DWORD *)(v9 + 8);
      else
        ReleaseSRWLockShared((PSRWLOCK)(v9 + 8));
    }
  }
  return v4;
}
