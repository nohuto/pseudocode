/*
 * XREFs of sub_180390ADC @ 0x180390ADC
 * Callers:
 *     sub_180390B7C @ 0x180390B7C (sub_180390B7C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180390ADC(__int64 a1, const WCHAR *a2)
{
  char result; // al
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdi

  result = 0;
  v4 = 0LL;
  do
  {
    v6 = *(_QWORD *)(a1 + 192);
    if ( (unsigned int)v4 >= *(_DWORD *)(v6 + 48) )
      break;
    v7 = *(_QWORD *)(v6 + 40);
    v8 = 0LL;
    if ( *(_QWORD *)(v7 + 40 * v4 + 16) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v7 + 40 * v4 + 8) + 8 * v8), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v8 >= *(_QWORD *)(v7 + 40 * v4 + 16) )
          goto LABEL_6;
      }
      result = 1;
    }
    else
    {
LABEL_6:
      result = 0;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( !result );
  return result;
}
