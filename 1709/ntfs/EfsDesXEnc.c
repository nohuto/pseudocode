/*
 * XREFs of EfsDesXEnc @ 0x1C0055570
 * Callers:
 *     <none>
 * Callees:
 *     desx @ 0x1C0056F9C (desx.c)
 */

__int64 __fastcall EfsDesXEnc(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 a5, int a6)
{
  __int64 result; // rax
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rsi

  result = (unsigned int)a6;
  v7 = a3;
  v8 = *a4;
  v9 = a5;
  if ( a6 > 0 )
  {
    v10 = a2 - (_QWORD)a3;
    v11 = ((unsigned int)(a6 - 1) >> 3) + 1;
    do
    {
      a5 = v8 ^ *(__int64 *)((char *)v7 + v10);
      result = desx(v7, &a5, v9 + 56, 0LL);
      v8 = *v7++;
      --v11;
    }
    while ( v11 );
  }
  return result;
}
