/*
 * XREFs of StringFindChar @ 0x1801520F0
 * Callers:
 *     PathCreateDirectoryRecursive @ 0x1801526DC (PathCreateDirectoryRecursive.c)
 *     PathDecompose @ 0x1801527E0 (PathDecompose.c)
 * Callees:
 *     StringLength @ 0x1801521A0 (StringLength.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 */

__int64 __fastcall StringFindChar(__int64 a1, __int16 a2, unsigned int a3, unsigned int a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r11d
  _DWORD *v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // r11d
  unsigned int v18; // [rsp+58h] [rbp+20h] BYREF

  v18 = a4;
  if ( !a1 || (v9 = a5) == 0LL )
  {
    v12 = -2147024809;
    goto LABEL_14;
  }
  v10 = StringLength(a1, &v18);
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
LABEL_15:
    LogErrorFxn(a1, v11);
    return v16;
  }
  if ( a3 > v18 )
  {
    v12 = -2147483637;
LABEL_14:
    v11 = v12;
    goto LABEL_15;
  }
  v13 = a6;
  v14 = a3 + 1;
  *v9 = 0;
  *v13 = 0;
  if ( a3 != -1 )
  {
    while ( 1 )
    {
      v15 = v14 - 1;
      if ( *(_WORD *)(a1 + 2 * v15) == a2 )
        break;
      --v14;
      if ( !(_DWORD)v15 )
        return 0;
    }
    *v13 = 1;
    *v9 = v14 - 1;
  }
  return 0;
}
