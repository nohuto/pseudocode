/*
 * XREFs of sub_18032402C @ 0x18032402C
 * Callers:
 *     sub_18030E100 @ 0x18030E100 (sub_18030E100.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_180323878 @ 0x180323878 (sub_180323878.c)
 *     sub_180323D28 @ 0x180323D28 (sub_180323D28.c)
 *     sub_18032F074 @ 0x18032F074 (sub_18032F074.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 sub_18032402C(__int64 a1, __int64 a2, __int64 *a3, ...)
{
  __int64 v3; // rax
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(__int64 *, __int64, LPVOID *); // rdi
  int v8; // edi
  unsigned __int64 v9; // rsi
  _DWORD *v10; // r15
  char *v11; // r14
  int v12; // eax
  unsigned int i; // ecx
  __int64 v14; // rax
  _QWORD *v16; // [rsp+20h] [rbp-51h] BYREF
  __int64 v17; // [rsp+28h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+48h] [rbp-29h]
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  __int128 v23; // [rsp+58h] [rbp-19h]
  va_list v24; // [rsp+68h] [rbp-9h]
  __int128 v25; // [rsp+70h] [rbp-1h] BYREF
  va_list v26; // [rsp+80h] [rbp+Fh]
  int v27; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+E8h] [rbp+77h] BYREF
  va_list va; // [rsp+E8h] [rbp+77h]
  _DWORD *v30; // [rsp+F0h] [rbp+7Fh]
  va_list va1; // [rsp+F8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, _DWORD *);
  v3 = *a3;
  pv = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v3 + 136);
  v20 = 0LL;
  v21 = 0LL;
  v8 = v6(a3, a2, &pv);
  v27 = v8;
  v9 = 0LL;
  if ( v19 )
  {
    v10 = v30;
    while ( v8 >= 0 )
    {
      v11 = (char *)pv + (_QWORD)v5;
      v12 = sub_18034A1A8(a1 + 192, (char *)pv + (_QWORD)v5, &v17);
      v27 = v12;
      v8 = v12;
      if ( v12 < 0 )
      {
        if ( v12 == -2147319765 )
          v8 = 0;
        v27 = v8;
      }
      else
      {
        v27 = sub_18032F074(v17, *((unsigned int *)v11 + 2), &v22);
        v8 = v27;
        if ( v27 >= 0 )
        {
          v27 = sub_1802D5634((__int64)v10, *v10 & 0xFFFFFFF, v22);
          v8 = v27;
          if ( v27 >= 0 )
          {
            sub_180323D28((__int64 *)&v16, (__int64)&v17);
            v8 = v27;
          }
        }
      }
      ++v9;
      v5 += 2;
      if ( v9 >= v19 )
      {
        v5 = v16;
        goto LABEL_13;
      }
    }
    v5 = v16;
  }
  else
  {
LABEL_13:
    if ( v8 >= 0 )
    {
      if ( v28 )
      {
        *(_QWORD *)&v23 = a2;
        *((_QWORD *)&v23 + 1) = &v27;
        va_copy(v24, va);
        if ( v5 )
        {
          v25 = v23;
          v26 = v24;
          sub_180323878((__int64)v5, (__int64)&v25);
          v8 = v27;
        }
      }
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v19 = 0LL;
  v21 = 0LL;
  if ( v5 )
  {
    if ( v5[2] )
    {
      for ( i = 0; i < *((_DWORD *)v5 + 1); ++i )
      {
        v14 = v5[2];
        if ( *(_DWORD *)(v14 + 24LL * i) == 1 )
        {
          *(_DWORD *)(v14 + 24LL * i) = 2;
          ++*((_DWORD *)v5 + 2);
          --*(_DWORD *)v5;
        }
      }
      LocalFree((HLOCAL)v5[2]);
      v5[2] = 0LL;
    }
    *(_DWORD *)v5 = 0;
    operator delete(v5);
  }
  return (unsigned int)v8;
}
