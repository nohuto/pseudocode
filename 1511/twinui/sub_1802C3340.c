/*
 * XREFs of sub_1802C3340 @ 0x1802C3340
 * Callers:
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BF5C8 @ 0x1802BF5C8 (sub_1802BF5C8.c)
 *     sub_1802C3A34 @ 0x1802C3A34 (sub_1802C3A34.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C3340(__int64 a1, __int64 a2)
{
  void *v4; // rdi
  int v5; // ebx
  unsigned int v6; // r14d
  void *v8; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-18h] BYREF
  char v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v9[1] = -2LL;
  v8 = 0LL;
  sub_1802C3A34(&v8);
  v4 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *(_QWORD *)v4 = off_18066D788;
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  v8 = v4;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 56LL))(a2, &v10);
    v6 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( !v10 || v6 >= 0x10 )
          break;
        v11 = 0LL;
        sub_180008184(&v11);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v11);
        if ( v5 >= 0 )
        {
          v5 = sub_1802BF5C8((__int64)v4, v11);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
        }
        sub_180008184(&v11);
        ++v6;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 && *(void **)(a1 + 64) != v4 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v4 + 2);
        v9[0] = *(_QWORD *)(a1 + 64);
        *(_QWORD *)(a1 + 64) = v4;
        sub_1802C3A34(v9);
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  sub_1802C3A34(&v8);
  return (unsigned int)v5;
}
