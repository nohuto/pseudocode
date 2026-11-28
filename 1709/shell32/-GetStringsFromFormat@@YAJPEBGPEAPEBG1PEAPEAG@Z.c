/*
 * XREFs of ?GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z @ 0x1801E3538
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180218E04 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     SHLocalStrDupW @ 0x180064AC0 (SHLocalStrDupW.c)
 */

__int64 __fastcall GetStringsFromFormat(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        const unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  unsigned __int16 *v8; // rcx
  PWSTR v9; // rdx
  PWSTR v10; // rax
  const unsigned __int16 *v11; // r9
  WCHAR v12; // r8
  int v13; // r8d
  PWSTR v15; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = SHLocalStrDupW(a1, &v15);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = v15;
  v9 = v15;
  v10 = v15;
  v11 = 0LL;
  do
  {
    v12 = *v9;
    if ( !*v9 )
      break;
    if ( v12 == 37 )
    {
      v13 = *++v9;
      if ( v13 != 37 )
      {
        if ( v13 == 49 )
        {
          *v10++ = 0;
          v11 = v10;
        }
        else
        {
          v7 = -2147467259;
        }
        goto LABEL_12;
      }
      *v10 = 37;
    }
    else
    {
      *v10 = v12;
    }
    ++v10;
LABEL_12:
    ++v9;
  }
  while ( v7 >= 0 );
  if ( !v11 )
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    *a2 = v8;
    *a4 = v8;
    v8 = 0LL;
    *v10 = 0;
    *a3 = v11;
  }
  LocalFree(v8);
  return (unsigned int)v7;
}
