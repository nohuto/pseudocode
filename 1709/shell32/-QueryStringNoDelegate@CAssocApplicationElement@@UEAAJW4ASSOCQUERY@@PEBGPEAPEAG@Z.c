/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801F7210
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180013A40 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  _WORD *v8; // rax
  __int64 v9; // r8
  _WORD *v10; // rcx
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r10
  __int16 v14; // r11
  unsigned __int64 v15; // rdi

  result = CAssocShellElement::QueryStringNoDelegate(a1, a2);
  if ( (int)result < 0 && a2 == 33619996 )
  {
    v7 = 0;
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v8 = CoTaskMemAlloc(0xCuLL);
      *a4 = v8;
      if ( v8 )
      {
        v9 = 6LL;
        v10 = v8;
        v11 = 0;
        v12 = 0LL;
        while ( 1 )
        {
          v13 = v9 - 1;
          if ( v9 == 1 )
            break;
          v14 = *(_WORD *)((char *)v10 + (char *)L"file:" - (char *)v8);
          if ( !v14 )
            break;
          *v10 = v14;
          ++v12;
          ++v10;
          --v9;
          if ( !v13 )
            goto LABEL_12;
        }
        if ( v9 )
          goto LABEL_13;
LABEL_12:
        --v10;
        v11 = -2147024774;
        --v12;
LABEL_13:
        v15 = 6 - v12;
        *v10 = 0;
        if ( v11 >= 0 && v15 > 1 && 2 * v15 > 2 )
          memset_0(&v8[v12 + 1], 0, 2 * v15 - 2);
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
    return v7;
  }
  return result;
}
