/*
 * XREFs of LfsUpdateLfcbFromPgHeader @ 0x1C012F544
 * Callers:
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromPgHeader(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, char a5)
{
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // rcx

  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 44) = a2 - 1;
  result = ~(a2 - 1);
  *(_DWORD *)(a1 + 40) = a2;
  v7 = a2 >> 1;
  *(_DWORD *)(a1 + 48) = result;
  if ( v7 )
  {
    LODWORD(result) = 0;
    do
    {
      result = (unsigned int)(result + 1);
      v7 >>= 1;
    }
    while ( v7 );
    *(_DWORD *)(a1 + 52) = result;
  }
  v8 = *(_DWORD *)(a1 + 40);
  if ( a5 )
  {
    if ( a3 >= 2 )
    {
      v9 = 34 * v8;
      *(_DWORD *)(a1 + 428) |= 0x10000u;
      *(_DWORD *)(a1 + 192) = 16 * v8;
    }
    else
    {
      *(_DWORD *)(a1 + 192) = v8;
      v9 = 4 * v8;
    }
    *(_DWORD *)(a1 + 428) |= 8u;
    result = 40LL;
    *(_WORD *)(a1 + 420) = 40;
  }
  else
  {
    v9 = 2 * v8;
    *(_WORD *)(a1 + 420) = 30;
  }
  *(_QWORD *)(a1 + 56) = v9;
  *(_WORD *)(a1 + 418) = (v8 >> 9) + 1;
  *(_WORD *)(a1 + 422) = a3;
  *(_WORD *)(a1 + 424) = a4;
  *(_WORD *)(a1 + 416) = 30;
  return result;
}
