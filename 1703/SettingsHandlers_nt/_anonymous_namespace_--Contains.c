/*
 * XREFs of _anonymous_namespace_::Contains @ 0x1801BB000
 * Callers:
 *     ?Invoke@DeviceSpecificAppLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801BCAA0 (-Invoke@DeviceSpecificAppLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::Contains(__int64 a1)
{
  __int64 v1; // rdx
  _WORD *v2; // rax
  char v3; // cl
  _WORD *v4; // r8

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_WORD **)a1;
  v3 = 0;
  if ( v1 == -1 )
  {
    if ( v2 )
    {
      do
        ++v1;
      while ( v2[v1] );
    }
    else
    {
      v1 = 0LL;
    }
  }
  v4 = &v2[v1];
  if ( v2 != v4 )
  {
    do
    {
      if ( *v2 == 58 )
        break;
      ++v2;
    }
    while ( v2 != v4 );
    if ( v4 != v2 )
      return 1;
  }
  return v3;
}
