/*
 * XREFs of sub_1802041C0 @ 0x1802041C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800B6E74 @ 0x1800B6E74 (sub_1800B6E74.c)
 *     sub_1800B71C0 @ 0x1800B71C0 (sub_1800B71C0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180142FD4 @ 0x180142FD4 (sub_180142FD4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC4D8 @ 0x1801DC4D8 (sub_1801DC4D8.c)
 *     sub_1801E26E4 @ 0x1801E26E4 (sub_1801E26E4.c)
 *     sub_1801E2708 @ 0x1801E2708 (sub_1801E2708.c)
 *     sub_180204650 @ 0x180204650 (sub_180204650.c)
 *     sub_1802047A0 @ 0x1802047A0 (sub_1802047A0.c)
 *     sub_18057EE14 @ 0x18057EE14 (sub_18057EE14.c)
 */

__int64 sub_1802041C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  _QWORD *v4; // r13
  __int64 v5; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+38h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+58h]
  _QWORD *v18; // [rsp+D0h] [rbp+60h] BYREF
  va_list va; // [rsp+D0h] [rbp+60h]
  va_list va1; // [rsp+D8h] [rbp+68h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v18 = va_arg(va1, _QWORD *);
  v17 = a4;
  v4 = v18;
  v5 = a1 - 64;
  v16 = 0LL;
  *v18 = 0LL;
  v9 = sub_180142FD4((__int64)&v16, a1 - 64);
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32), a2);
    v11 = *(_QWORD *)(a3 + 16);
    v12 = *(_DWORD *)(a3 + 24);
    v13 = 0LL;
    v15 = 0;
    v14 = 0LL;
    if ( *(_QWORD *)(a3 + 32) )
    {
      sub_1800CA7D0((__int64 *)&v14 + 1);
      sub_18057EE14(*(_QWORD *)(a1 - 56), *(_QWORD *)(a3 + 32), (char *)&v14 + 8);
    }
    unknown_libname_1((_QWORD **)va);
    v9 = sub_1802047A0((_QWORD **)va);
    if ( v9 >= 0 )
    {
      sub_180008184((__int64 *)&v13);
      v9 = sub_1800B71C0(v5, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), a2, &v13);
      if ( v9 >= 0 )
      {
        v9 = sub_180204650(v5, a2, v17, *(_DWORD *)(a3 + 12), (__int64)&v11);
        if ( v9 >= 0 )
        {
          v9 = sub_1800B6E74(v5, (__int64)&v11);
          if ( v9 >= 0 )
          {
            v9 = sub_1801DC4D8(v5, (__int64)&v11);
            if ( v9 >= 0 )
            {
              *v4 = v18;
              v18 = 0LL;
            }
          }
        }
      }
    }
    sub_1800B31EC((void **)va);
    sub_1801E2708(&v11);
  }
  sub_1801E26E4(&v16);
  return (unsigned int)v9;
}
