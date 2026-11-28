/*
 * XREFs of sub_1C0005130 @ 0x1C0005130
 * Callers:
 *     sub_1C00050D0 @ 0x1C00050D0 (sub_1C00050D0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C001D01C @ 0x1C001D01C (sub_1C001D01C.c)
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 *     sub_1C0022058 @ 0x1C0022058 (sub_1C0022058.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0035374 @ 0x1C0035374 (sub_1C0035374.c)
 */

__int64 __fastcall sub_1C0005130(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  unsigned int v6; // edi
  _QWORD *v7; // r14
  int v8; // edx
  ULONG_PTR v9; // rcx
  unsigned int v10; // edx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-8h]
  int v16; // [rsp+60h] [rbp+20h] BYREF

  sub_1C0014520(*(_QWORD *)(a1 + 64));
  sub_1C0014520(a2);
  v15 = &v14;
  v14 = (__int64)&v14;
  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) > 1 )
    {
      sub_1C0022058(a1, a2);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x70627375u);
      v6 = 0;
      v7 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C0023700(PoolWithTag, 0LL, 240LL);
        v9 = *(_QWORD *)(a2 + 64);
        v16 = 30;
        if ( v9 )
          sub_1C0014520(v9);
        sub_1C0035374(v9, v8, *(_QWORD *)(a2 + 496), (_DWORD)v7, (__int64)&v16);
        v10 = v16;
        if ( v16 )
        {
          v11 = v15;
          do
          {
            v12 = v7[v6];
            if ( v12 != a2 )
            {
              v13 = (__int64 *)(v12 + 360);
              if ( (__int64 *)*v11 != &v14 )
                __fastfail(3u);
              v13[1] = (__int64)v11;
              *v13 = (__int64)&v14;
              *v11 = (__int64)v13;
              v11 = v13;
              v15 = v13;
            }
            ++v6;
          }
          while ( v6 < v10 );
        }
        ExFreePoolWithTag(v7, 0x70627375u);
        sub_1C001D0EC(a1, &v14);
      }
      sub_1C0018C88(a1, *(_QWORD *)(a2 + 568));
      return sub_1C001D01C(a1, a2);
    }
    else
    {
      return sub_1C0018C88(a1, *(_QWORD *)(a2 + 568));
    }
  }
  return result;
}
