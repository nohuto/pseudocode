/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180003F10
 * Callers:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002A4C (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 * Callees:
 *     sub_1800041C0 @ 0x1800041C0 (sub_1800041C0.c)
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rax
  __int64 v4; // r9

  v3 = a1;
  v4 = 260LL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( v4 )
    return sub_1800041C0(&a1[260 - v4], v4, a3, a3);
  else
    return 2147942487LL;
}
