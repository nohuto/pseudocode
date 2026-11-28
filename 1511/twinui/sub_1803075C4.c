/*
 * XREFs of sub_1803075C4 @ 0x1803075C4
 * Callers:
 *     sub_180307FAC @ 0x180307FAC (sub_180307FAC.c)
 *     sub_1803A8D50 @ 0x1803A8D50 (sub_1803A8D50.c)
 *     sub_1803ADE60 @ 0x1803ADE60 (sub_1803ADE60.c)
 *     sub_1803C0AF8 @ 0x1803C0AF8 (sub_1803C0AF8.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1803073F4 @ 0x1803073F4 (sub_1803073F4.c)
 */

__int64 sub_1803075C4(_QWORD *a1, const wchar_t *a2, ...)
{
  int v3; // ebx
  unsigned __int64 v4; // r8
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( *a1 && *(_WORD *)*a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = sub_1803073F4((__int64)&v6, a2, va);
    if ( v3 >= 0 )
    {
      v4 = v7;
      if ( v7 == -1LL )
      {
        if ( v6 )
        {
          do
            ++v4;
          while ( *(_WORD *)(v6 + 2 * v4) );
        }
        else
        {
          v4 = 0LL;
        }
      }
      v3 = sub_1802D7C00(a1, v6, v4);
    }
    sub_180049F70((__int64)&v6);
  }
  else
  {
    return (unsigned int)sub_1803073F4((__int64)a1, a2, va);
  }
  return (unsigned int)v3;
}
