/*
 * XREFs of ??$_InitializeHelper@V_lambda_0f72161ff3d33792705fa261ac5702c4_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_0f72161ff3d33792705fa261ac5702c4_@@@Z @ 0x180101FA0
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180102440 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18002CFA0 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801017AC (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_0f72161ff3d33792705fa261ac5702c4_>(
        __int64 a1,
        size_t *a2,
        va_list a3,
        ...)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  size_t v8; // rbx
  unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // rax
  __int64 Value; // [rsp+58h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           (void **)a1,
           v5);
    if ( v7 < 0 )
      goto LABEL_9;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(unsigned __int16 **)a1;
    _set_errno(0);
    v7 = StringCchVPrintfW(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      _get_errno((int *)Valuea);
      v7 = -2147024809;
      if ( (_DWORD)Value != 22 )
        v7 = -2147024774;
    }
    if ( v7 != -2147024774 )
      break;
    v10 = *(_QWORD *)(a1 + 16);
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
      return (unsigned int)v7;
    }
  }
  if ( v7 < 0 )
    goto LABEL_9;
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v7;
}
