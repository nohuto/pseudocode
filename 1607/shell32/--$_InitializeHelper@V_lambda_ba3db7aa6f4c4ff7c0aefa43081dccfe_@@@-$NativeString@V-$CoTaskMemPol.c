/*
 * XREFs of ??$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@Z @ 0x1801054A4
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x180263864 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802E67D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
        __int64 a1,
        const wchar_t *a2,
        va_list a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v7; // rbp
  int v8; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  LPVOID v11; // rax
  __int64 v12; // rsi
  wchar_t *v13; // r14
  size_t v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // rax
  _WORD *v17; // rax
  __int64 v19; // rax
  int Value; // [rsp+20h] [rbp-48h] BYREF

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
    if ( *(_QWORD *)(a1 + 16) == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *(_QWORD *)a1 )
        v19 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v19 = 0LL;
      *(_QWORD *)(a1 + 16) = v19;
    }
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9 )
    {
      if ( v7 <= v9 )
        goto LABEL_13;
      v10 = 2 * v9;
      if ( !is_mul_ok(v9, 2uLL) )
        goto LABEL_41;
      if ( v9 > 0x800 )
        v10 = v9 + 2048;
      if ( v7 > v10 )
        v10 = v7;
      v11 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v10);
      if ( v11 )
      {
        *(_QWORD *)(a1 + 16) = v10;
        *(_QWORD *)a1 = v11;
        goto LABEL_13;
      }
    }
    else
    {
      if ( !is_mul_ok(v7, 2uLL) )
        goto LABEL_41;
      v17 = CoTaskMemAlloc(2 * v7);
      if ( v17 )
      {
        *(_QWORD *)(a1 + 16) = v7;
        *(_QWORD *)a1 = v17;
        *v17 = 0;
        goto LABEL_13;
      }
    }
    v8 = -2147024882;
LABEL_13:
    if ( v8 < 0 )
      goto LABEL_42;
    v12 = *(_QWORD *)(a1 + 16);
    v13 = *(wchar_t **)a1;
    _set_errno(0);
    v8 = 0;
    if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v12 )
        *v13 = 0;
    }
    else
    {
      v14 = v12 - 1;
      v8 = 0;
      v15 = _vsnwprintf(v13, v14, a2, a3);
      if ( v15 < 0 || v15 > v14 )
      {
        v13[v14] = 0;
        v8 = -2147024774;
      }
      else if ( v15 == v14 )
      {
        v13[v14] = 0;
      }
    }
    if ( v8 != -2147024774 )
      break;
    _get_errno(&Value);
    v8 = -2147024809;
    if ( Value != 22 )
      v8 = -2147024774;
    if ( v8 != -2147024774 )
      break;
    v16 = *(_QWORD *)(a1 + 16);
    v5 = v16 + 32;
    if ( v16 + 32 < v16 )
      goto LABEL_41;
  }
  if ( v8 >= 0 )
  {
    *(_QWORD *)(a1 + 8) = -1LL;
    return (unsigned int)v8;
  }
LABEL_42:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v8;
}
