/*
 * XREFs of sub_18058D210 @ 0x18058D210
 * Callers:
 *     sub_18058C50C @ 0x18058C50C (sub_18058C50C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058D210(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( (_DWORD)a3 )
  {
    v3 = a2 - (_QWORD)a1;
    a3 = (unsigned int)a3;
    do
    {
      result = _byteswap_ulong(*(_DWORD *)((char *)a1 + v3));
      *a1++ = result;
      --a3;
    }
    while ( a3 );
  }
  return result;
}
