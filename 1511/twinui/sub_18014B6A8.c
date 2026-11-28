/*
 * XREFs of sub_18014B6A8 @ 0x18014B6A8
 * Callers:
 *     sub_18022C9D0 @ 0x18022C9D0 (sub_18022C9D0.c)
 *     sub_18022CBD0 @ 0x18022CBD0 (sub_18022CBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014B6A8(int a1)
{
  const char *v1; // rax

  v1 = "f";
  if ( !"address family not supported" )
    return 0LL;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 16;
    if ( !*((_QWORD *)v1 + 1) )
      return 0LL;
  }
  return *((_QWORD *)v1 + 1);
}
