/*
 * XREFs of sub_18009C780 @ 0x18009C780
 * Callers:
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_180145D84 @ 0x180145D84 (sub_180145D84.c)
 */

__int64 __fastcall sub_18009C780(RTL_SRWLOCK *a1, int a2)
{
  unsigned int v3; // esi
  int *Ptr; // rax
  int v5; // edi
  unsigned int v6; // ebx
  __int64 v8; // rax
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive(a1 + 4);
  Ptr = (int *)a1[3].Ptr;
  if ( Ptr )
    v5 = *Ptr;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
    goto LABEL_4;
  while ( 1 )
  {
    v8 = sub_180144320(a1[3].Ptr, v6);
    if ( !(unsigned int)sub_180145D84(&v9, v8, 0LL) )
      break;
    if ( (int)++v6 >= v5 )
      goto LABEL_4;
  }
  if ( v6 == -1 )
  {
LABEL_4:
    v3 = -2147024882;
    if ( (unsigned int)sub_180129D50(a1[3].Ptr, 0x7FFFFFFFLL, &v9) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive(a1 + 4);
  return v3;
}
