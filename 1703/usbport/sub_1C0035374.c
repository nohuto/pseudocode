/*
 * XREFs of sub_1C0035374 @ 0x1C0035374
 * Callers:
 *     sub_1C0005130 @ 0x1C0005130 (sub_1C0005130.c)
 * Callees:
 *     sub_1C0034BB8 @ 0x1C0034BB8 (sub_1C0034BB8.c)
 */

__int64 __fastcall sub_1C0035374(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // r8
  __int64 *v8; // rdx

  result = sub_1C0034BB8(a3 + 16, a4, (__int64)a5, 32LL);
  LODWORD(v7) = 0;
  if ( *a4 )
  {
    v8 = a4;
    do
    {
      result = *v8;
      v7 = (unsigned int)(v7 + 1);
      *v8 = *(_QWORD *)(*v8 - 8);
      v8 = &a4[v7];
    }
    while ( *v8 );
  }
  *a5 = v7;
  return result;
}
