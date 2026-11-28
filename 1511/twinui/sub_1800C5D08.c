/*
 * XREFs of sub_1800C5D08 @ 0x1800C5D08
 * Callers:
 *     sub_18004C464 @ 0x18004C464 (sub_18004C464.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 */

__int64 sub_1800C5D08(wchar_t **a1, const wchar_t *a2, va_list a3, ...)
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
      sub_1800C5BEC(a1);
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
    set_errno(0);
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
      v14 = vsnwprintf(v12, v13, a2, a3);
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
    get_errno((int *)Valuea);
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
  sub_1800C57DC((__int64)a1);
  return (unsigned int)v8;
}
