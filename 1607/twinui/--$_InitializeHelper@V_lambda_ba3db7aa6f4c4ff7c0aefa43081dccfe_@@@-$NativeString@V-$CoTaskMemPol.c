/*
 * XREFs of ??$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@Z @ 0x1800F2DB0
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800F29D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
        wchar_t **a1,
        const wchar_t *a2,
        va_list a3,
        ...)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v7; // rbp
  int v8; // ebx
  unsigned __int64 v9; // r8
  wchar_t *v10; // rax
  wchar_t *v11; // rsi
  wchar_t *v12; // r14
  size_t v13; // rsi
  int v14; // eax
  unsigned __int64 v16; // rsi
  wchar_t *v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
LABEL_41:
      v8 = -2147024362;
      goto LABEL_42;
    }
    v8 = 0;
    if ( a1[2] == (wchar_t *)-1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
        v19 = (__int64)a1[1] + 1;
      else
        v19 = 0LL;
      a1[2] = (wchar_t *)v19;
    }
    v9 = (unsigned __int64)a1[2];
    if ( v9 )
    {
      if ( v7 <= v9 )
        goto LABEL_8;
      v16 = 2 * v9;
      if ( !is_mul_ok(v9, 2uLL) )
        goto LABEL_41;
      if ( v9 > 0x800 )
        v16 = v9 + 2048;
      if ( v7 > v16 )
        v16 = v7;
      v17 = (wchar_t *)CoTaskMemRealloc(*a1, 2 * v16);
      if ( v17 )
      {
        a1[2] = (wchar_t *)v16;
        *a1 = v17;
        goto LABEL_8;
      }
    }
    else
    {
      if ( !is_mul_ok(v7, 2uLL) )
        goto LABEL_41;
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v7);
      if ( v10 )
      {
        a1[2] = (wchar_t *)v7;
        *a1 = v10;
        *v10 = 0;
        goto LABEL_8;
      }
    }
    v8 = -2147024882;
LABEL_8:
    if ( v8 < 0 )
      goto LABEL_42;
    v11 = a1[2];
    v12 = *a1;
    _set_errno(0);
    v8 = 0;
    if ( (unsigned __int64)v11 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v11 )
        *v12 = 0;
    }
    else
    {
      v13 = (size_t)v11 - 1;
      v8 = 0;
      v14 = _vsnwprintf(v12, v13, a2, a3);
      if ( v14 < 0 || v14 > v13 )
      {
        v12[v13] = 0;
        v8 = -2147024774;
      }
      else if ( v14 == v13 )
      {
        v12[v13] = 0;
      }
    }
    if ( v8 != -2147024774 )
      break;
    _get_errno((int *)Valuea);
    v8 = -2147024809;
    if ( (_DWORD)Value != 22 )
      v8 = -2147024774;
    if ( v8 != -2147024774 )
      break;
    v18 = (unsigned __int64)a1[2];
    v5 = v18 + 32;
    if ( v18 + 32 < v18 )
      goto LABEL_41;
  }
  if ( v8 >= 0 )
  {
    a1[1] = (wchar_t *)-1LL;
    return (unsigned int)v8;
  }
LABEL_42:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
  return (unsigned int)v8;
}
