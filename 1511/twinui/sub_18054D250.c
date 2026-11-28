/*
 * XREFs of sub_18054D250 @ 0x18054D250
 * Callers:
 *     sub_180431CA8 @ 0x180431CA8 (sub_180431CA8.c)
 * Callees:
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_18054CFEC @ 0x18054CFEC (sub_18054CFEC.c)
 *     sub_18054D0F4 @ 0x18054D0F4 (sub_18054D0F4.c)
 */

__int64 sub_18054D250(__int64 a1, const void *a2, unsigned int a3, ...)
{
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rsi
  __int64 v9; // rbp
  size_t Size; // [rsp+28h] [rbp-10h]
  __int64 *v12; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v14; // [rsp+60h] [rbp+28h] BYREF
  va_list va1; // [rsp+60h] [rbp+28h]
  va_list va2; // [rsp+68h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, __int64 *);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = sub_18054D0F4(a1, a2, a3, (unsigned int *)va1, (__int64 **)va);
    v8 = v5;
    if ( v5 )
    {
      v9 = (unsigned int)v14;
      if ( (unsigned int)v14 < *(_DWORD *)(a1 + 12) )
      {
        LODWORD(Size) = 8;
        v4 = sub_18054CFEC(a1, (__int64)v5, v6, v7, 0LL, Size);
        if ( v4 >= 0 )
        {
          if ( v12 )
            *v12 = *v8;
          else
            *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v9) = *v8;
          --*(_DWORD *)(a1 + 8);
          LocalFree(v8);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147319765;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
