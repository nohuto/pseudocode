/*
 * XREFs of sub_180396CA0 @ 0x180396CA0
 * Callers:
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     sub_180397CF0 @ 0x180397CF0 (sub_180397CF0.c)
 */

__int64 *__fastcall sub_180396CA0(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_180397CF0(v4);
  return a1;
}
