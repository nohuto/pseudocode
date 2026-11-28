/*
 * XREFs of ?GetSystemDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x1802DDBA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetSystemDefaultHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _WORD *v5; // rax
  __int64 v6; // r8
  _WORD *v7; // rcx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r9
  __int16 v11; // r11
  unsigned __int64 v12; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 16) & 1) == 0 || (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) != 2 )
    return 1LL;
  *a3 = 0LL;
  if ( is_mul_ok(0xAuLL, 2uLL) )
  {
    v5 = CoTaskMemAlloc(0x14uLL);
    *a3 = v5;
    if ( v5 )
    {
      v6 = 10LL;
      v7 = v5;
      v8 = 0;
      v9 = 0LL;
      while ( 1 )
      {
        v10 = v6 - 1;
        if ( v6 == 1 )
          break;
        v11 = *(_WORD *)((char *)v7 + (char *)L"MSAutoRun" - (char *)v5);
        if ( !v11 )
          break;
        *v7 = v11;
        ++v9;
        ++v7;
        --v6;
        if ( !v10 )
          goto LABEL_12;
      }
      if ( v6 )
        goto LABEL_13;
LABEL_12:
      --v7;
      v8 = -2147024774;
      --v9;
LABEL_13:
      v12 = 10 - v9;
      *v7 = 0;
      if ( v8 >= 0 && v12 > 1 && 2 * v12 > 2 )
        memset_0(&v5[v9 + 1], 0, 2 * v12 - 2);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v3;
}
