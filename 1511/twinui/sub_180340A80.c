/*
 * XREFs of sub_180340A80 @ 0x180340A80
 * Callers:
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 *     sub_180340DAC @ 0x180340DAC (sub_180340DAC.c)
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 * Callees:
 *     sub_18033F86C @ 0x18033F86C (sub_18033F86C.c)
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 */

__int64 __fastcall sub_180340A80(char *a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // rdi
  int v4; // edx
  __int64 v5; // rbx
  char *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v6[1] = a1;
  v6[0] = &v7;
  result = sub_180340C08(a1);
  v3 = result;
  v4 = 1;
  if ( *(_QWORD *)(result + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(v3 + 4) )
        break;
      result = *(_QWORD *)(v3 + 16);
      if ( *(_DWORD *)(result + 24 * v5) == 1 )
      {
        result = sub_18033F86C(v6, result + 8 + 24 * v5, (__int64 *)(result + 16 + 24 * v5));
        v4 = result;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  return result;
}
