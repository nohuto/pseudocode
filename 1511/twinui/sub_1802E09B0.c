/*
 * XREFs of sub_1802E09B0 @ 0x1802E09B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E0108 @ 0x1802E0108 (sub_1802E0108.c)
 *     sub_1802E0F6C @ 0x1802E0F6C (sub_1802E0F6C.c)
 */

__int64 __fastcall sub_1802E09B0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        char a3,
        __int64 a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  LPVOID *v12; // rdi
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  char v15; // [rsp+58h] [rbp+10h] BYREF

  v14[0] = 0LL;
  sub_180008184(v14);
  v8 = (**a2)(a2, &stru_180612478, v14);
  if ( v8 >= 0 )
  {
    LOBYTE(v9) = a3;
    v8 = sub_1802E0F6C(v7, v14[0], v9, a4);
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)(a4 + 8);
      v8 = 0;
      v15 = 0;
      if ( v10 > 1 )
      {
        v11 = v10 >> 1;
        v12 = (LPVOID *)(a4 + 16);
        *(_QWORD *)(a4 + 16) = 0LL;
        if ( is_mul_ok(v11, 0x20uLL) )
        {
          v8 = sub_18011FF84((IMalloc *)v11, (v11 * (unsigned __int128)0x20u) >> 64, 0LL, 32 * v11, (_QWORD *)(a4 + 16));
          if ( v8 >= 0 )
          {
            sub_1802E0108(a4, (__int64)&v15, 0LL, *(_QWORD *)(a4 + 8));
            CoTaskMemFree(*v12);
            *v12 = 0LL;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
    }
  }
  sub_180008184(v14);
  return (unsigned int)v8;
}
