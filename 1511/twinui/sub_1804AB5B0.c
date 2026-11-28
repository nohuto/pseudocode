/*
 * XREFs of sub_1804AB5B0 @ 0x1804AB5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18012C8C8 @ 0x18012C8C8 (sub_18012C8C8.c)
 *     sub_18012CA38 @ 0x18012CA38 (sub_18012CA38.c)
 *     sub_1802D5040 @ 0x1802D5040 (sub_1802D5040.c)
 *     sub_1804AB004 @ 0x1804AB004 (sub_1804AB004.c)
 *     sub_1804AB108 @ 0x1804AB108 (sub_1804AB108.c)
 */

__int64 __fastcall sub_1804AB5B0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // r8
  HWND *v10; // rcx
  volatile signed __int32 *v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A9F0);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( *(_QWORD *)(a1 + 24) || (v8 = sub_18012C8C8((_QWORD *)(a1 - 64)), v8 >= 0) )
  {
    v12 = 0LL;
    sub_18012CA38(&v12);
    v8 = sub_1802D5040(*(_QWORD *)(a1 + 48), (__int64)&stru_180612C58, &v12);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)(a1 - 56);
      v19 = 0LL;
      v8 = sub_1800B7950(&v19, (__int64)&iid, v9, 2);
      if ( v8 >= 0 )
      {
        v13 = a2;
        sub_180007414(&v13);
        v14 = a1 - 64;
        sub_1800B7AE8(&v15, &v19);
        v16 = a2;
        sub_180007414(&v16);
        v10 = *(HWND **)(a1 + 24);
        v17 = a3;
        v18 = a4;
        v8 = sub_1804AB004(v10, (__int64)&v14);
        sub_1804AB108((__int64)&v14);
        sub_180008184(&v13);
      }
      sub_1800D9E60(&v19);
    }
    sub_18012CA38(&v12);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AD90);
  return (unsigned int)v8;
}
