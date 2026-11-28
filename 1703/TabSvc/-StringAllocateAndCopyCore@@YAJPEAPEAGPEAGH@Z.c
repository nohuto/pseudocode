/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x1800023B0
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001900 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AECC (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, char *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // r8
  int v8; // esi
  unsigned __int64 v9; // rdx
  char *v10; // rdi
  unsigned __int16 v11; // cx

  *a1 = 0LL;
  try
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a2[2 * v4] );
  }
  catch ( ... )
  {
    return 2147500037LL;
  }
  v5 = (int)v4 + 1;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  v7 = v6;
  *a1 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  v8 = 0;
  if ( v5 - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    v8 = 0;
    if ( v5 )
    {
      v9 = 2147483646 - v5;
      v10 = (char *)(a2 - (char *)v6);
      while ( v9 + v5 )
      {
        v11 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v6++ = v11;
        if ( !--v5 )
          goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      --v6;
      v8 = -2147024774;
    }
    goto LABEL_14;
  }
  if ( v5 )
LABEL_14:
    *v6 = 0;
  if ( v8 < 0 )
  {
    operator delete[](v7);
    *a1 = 0LL;
  }
  return (unsigned int)v8;
}
