/*
 * XREFs of ?_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z @ 0x18041DB90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

_BOOL8 __fastcall CRegSupportBuf::_InitSetRoot(CRegSupportBuf *this, char *a2, char *a3)
{
  unsigned __int16 *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  signed __int64 v12; // r10
  __int16 v13; // r8

  v4 = (unsigned __int16 *)((char *)this + 48);
  v5 = StringCchCopyW((char *)this + 48, 260LL, a2);
  if ( v5 >= 0 && a3 )
  {
    v6 = 260LL;
    v7 = v4;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v5 = -2147024809;
    if ( v6 )
    {
      v5 = 0;
      v8 = 260 - v6;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v5 >= 0 )
    {
      v9 = (char *)&v4[v8];
      v5 = 0;
      v10 = 260 - v8;
      if ( v8 == 260 )
        goto LABEL_17;
      v11 = 2147483646LL;
      v12 = (char *)L"\\" - v9;
      while ( v11 )
      {
        v13 = *(_WORD *)&v9[v12];
        if ( !v13 )
          break;
        *(_WORD *)v9 = v13;
        --v11;
        v9 += 2;
        if ( !--v10 )
          goto LABEL_17;
      }
      if ( !v10 )
      {
LABEL_17:
        v9 -= 2;
        v5 = -2147024774;
      }
      *(_WORD *)v9 = 0;
      if ( v5 >= 0 )
        v5 = StringCchCatW(v4, 260LL, a3);
    }
  }
  return v5 >= 0;
}
