/*
 * XREFs of sub_1805C35A0 @ 0x1805C35A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_1805C32DC @ 0x1805C32DC (sub_1805C32DC.c)
 *     sub_1805C3660 @ 0x1805C3660 (sub_1805C3660.c)
 *     sub_1805C3778 @ 0x1805C3778 (sub_1805C3778.c)
 */

__int64 __fastcall sub_1805C35A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 36) = 1;
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 64) )
    result = (unsigned int)sub_1805C3778() == 0 ? 0x80004005 : 0;
  if ( *(_QWORD *)(a1 + 72) )
  {
LABEL_6:
    if ( (int)result < 0 )
      return result;
    goto LABEL_7;
  }
  if ( !(unsigned int)sub_1805C3778() )
  {
    result = 2147500037LL;
    goto LABEL_6;
  }
LABEL_7:
  v7 = 0LL;
  result = sub_1805C32DC((int *)a2, (__int64 *)(a2 + 8), (__int64 *)(a2 + 16), (int *)(a2 + 24), (int *)(a2 + 28), &v7);
  if ( (int)result >= 0 )
  {
    result = sub_1803313DC(a1 + 40, v5, (_DWORD *)a2, &v7);
    if ( (int)result >= 0 )
    {
      v6 = a1 + 64;
      if ( *(_DWORD *)(a2 + 28) )
        v6 = a1 + 72;
      return sub_1805C3660(v6, a2);
    }
  }
  return result;
}
