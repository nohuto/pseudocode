/*
 * XREFs of sub_1805721B4 @ 0x1805721B4
 * Callers:
 *     sub_180572190 @ 0x180572190 (sub_180572190.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 *     sub_18057671C @ 0x18057671C (sub_18057671C.c)
 */

__int64 sub_1805721B4(HMODULE a1, __int64 a2, _QWORD *a3, ...)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  _WORD *v8; // rax
  void *v9; // rdi
  WCHAR Buffer[4]; // [rsp+40h] [rbp-28h] BYREF
  LPCVOID lpSource[4]; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = sub_180572050(
         a1,
         a2,
         (unsigned __int16)a3,
         (__int64 (__fastcall *)(__int64, size_t, char **))sub_180572150,
         0LL,
         (char *)lpSource);
  if ( v4 >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource[0], 0, 0, Buffer, 0, (va_list *)va) )
    {
      v4 = -2147024882;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v6) );
      v7 = (unsigned int)(v6 + 1);
      v8 = CoTaskMemAlloc(2 * v7);
      v9 = v8;
      if ( v8 )
      {
        v4 = sub_18004C07C(v8, (unsigned int)v7, *(__int64 *)Buffer);
        if ( v4 >= 0 )
        {
          *a3 = v9;
          v9 = 0LL;
        }
        CoTaskMemFree(v9);
      }
      LocalFree(*(HLOCAL *)Buffer);
    }
    else
    {
      v4 = sub_18057671C(v5);
    }
    LocalFree((HLOCAL)lpSource[0]);
  }
  return (unsigned int)v4;
}
