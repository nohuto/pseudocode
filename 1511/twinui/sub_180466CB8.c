/*
 * XREFs of sub_180466CB8 @ 0x180466CB8
 * Callers:
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040FE7C @ 0x18040FE7C (sub_18040FE7C.c)
 *     sub_180467C30 @ 0x180467C30 (sub_180467C30.c)
 *     sub_180467EB4 @ 0x180467EB4 (sub_180467EB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180466CB8(__int64 a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v8; // r14
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // edi
  _QWORD *v13; // rbx
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  _QWORD *v17; // [rsp+38h] [rbp-8h]
  int v18; // [rsp+70h] [rbp+30h] BYREF

  v18 = a3;
  *a4 = 0LL;
  v8 = a5;
  *a5 = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) = 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) |= 0x10u;
  v9 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v9 + 88) )
    *(_DWORD *)(v9 + 12) |= 0x40u;
  v10 = &qword_1806A6BB0;
  if ( !*(_DWORD *)(a1 + 68) )
    v10 = (__int64 *)&stru_1806A6FD8;
  v11 = *v10 - 0x4EDB737CD41748F8LL;
  if ( *v10 == 0x4EDB737CD41748F8LL )
    v11 = v10[1] - 0x1E517CB3D81821BBLL;
  if ( !v11 )
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) |= 0x20u;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v12 = sub_180467C30(*(_QWORD *)(a1 + 32));
  if ( v12 >= 0 )
    v12 = sub_180467EB4(a1, a2, &v15);
  if ( v12 >= 0 )
  {
    if ( v15 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v18) >= 0 )
      {
        if ( v18 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *, __int64))(*(_QWORD *)v15 + 32LL))(
                  v15,
                  0LL,
                  &stru_1805F5EB8,
                  a4,
                  -2LL);
          if ( v12 >= 0 )
          {
            if ( (_DWORD)v16 )
            {
              if ( v17 )
              {
                v13 = (_QWORD *)*v17;
                if ( *v17 )
                {
                  a5 = (_QWORD *)*v17;
                  sub_180007414(&a5);
                  a5 = 0LL;
                  *v8 = v13;
                  sub_180008184((__int64 *)&a5);
                }
              }
            }
          }
        }
      }
    }
  }
  sub_18040FE7C(&v15);
  return (unsigned int)v12;
}
