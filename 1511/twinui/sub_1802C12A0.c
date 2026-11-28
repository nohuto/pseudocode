/*
 * XREFs of sub_1802C12A0 @ 0x1802C12A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802BDE14 @ 0x1802BDE14 (sub_1802BDE14.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 __fastcall sub_1802C12A0(RTL_SRWLOCK *a1, __int64 *a2)
{
  __int64 v2; // r14
  unsigned int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF

  *a2 = 0LL;
  v2 = (__int64)&a1[-2];
  LODWORD(v11) = sub_1802C11D0((__int64)&a1[-2]);
  v5 = v11;
  if ( (int)v11 >= 0 )
  {
    sub_18020F848((__int64)&v10, a1 + 17, &v11);
    v5 = v11;
    if ( (int)v11 >= 0 )
    {
      v12 = v2;
      v6 = sub_1802BDE14(&v11, &v12);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v11;
      v12 = v7;
      if ( v11 )
      {
        v11 = 0LL;
        sub_18041D700(v8);
      }
      if ( v7 )
      {
        v12 = 0LL;
        *a2 = v7;
      }
      else
      {
        v5 = -2147024882;
      }
      sub_180008184(&v12);
    }
    if ( v10 )
    {
      if ( *(_DWORD *)v10 == 1 )
        --*(_DWORD *)(v10 + 8);
      else
        ReleaseSRWLockShared((PSRWLOCK)(v10 + 8));
    }
  }
  return v5;
}
