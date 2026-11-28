/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x180001240
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000EA84 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, char *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // r8
  int v7; // esi
  unsigned __int16 *v8; // rax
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
  *a1 = v6;
  if ( v6 )
  {
    v7 = 0;
    if ( v5 - 1 > 0x7FFFFFFE )
      v7 = -2147024809;
    if ( v7 < 0 )
    {
      if ( v5 )
        *v6 = 0;
    }
    else
    {
      v8 = v6;
      v7 = 0;
      if ( v5 )
      {
        v9 = 2147483646 - v5;
        v10 = (char *)(a2 - (char *)v6);
        while ( v9 + v5 )
        {
          v11 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v8++ = v11;
          if ( !--v5 )
            goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        --v8;
        v7 = -2147024774;
      }
      *v8 = 0;
    }
    if ( v7 < 0 )
    {
      operator delete[](v6);
      *a1 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
