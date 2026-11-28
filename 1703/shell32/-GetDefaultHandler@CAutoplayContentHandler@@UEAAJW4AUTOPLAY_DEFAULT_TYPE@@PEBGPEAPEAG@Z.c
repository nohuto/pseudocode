/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x1802DCEC0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x1802E0D1C (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // r8
  _WORD *v11; // rcx
  int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r10
  __int16 v15; // r11
  unsigned __int64 v16; // rdi

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
  {
    v8 = 0;
    *a4 = 0LL;
    if ( is_mul_ok(0xAuLL, 2uLL) )
    {
      v9 = CoTaskMemAlloc(0x14uLL);
      *a4 = v9;
      if ( v9 )
      {
        v10 = 10LL;
        v11 = v9;
        v12 = 0;
        v13 = 0LL;
        while ( 1 )
        {
          v14 = v10 - 1;
          if ( v10 == 1 )
            break;
          v15 = *(_WORD *)((char *)v11 + (char *)L"MSAutoRun" - (char *)v9);
          if ( !v15 )
            break;
          *v11 = v15;
          ++v13;
          ++v11;
          --v10;
          if ( !v14 )
            goto LABEL_12;
        }
        if ( v10 )
          goto LABEL_13;
LABEL_12:
        --v11;
        v12 = -2147024774;
        --v13;
LABEL_13:
        v16 = 10 - v13;
        *v11 = 0;
        if ( v12 >= 0 && v16 > 1 && 2 * v16 > 2 )
          memset_0(&v9[v13 + 1], 0, 2 * v16 - 2);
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
    return v8;
  }
  else
  {
    if ( !a3 )
      a3 = *((_QWORD *)&unk_18052A3C0 + 5 * *(int *)(a1 + 12) + 3);
    return _GetDefaultHandler(a2, *((_QWORD *)&unk_18052A3C0 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
  }
}
