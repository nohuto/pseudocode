/*
 * XREFs of RtlpGetNextVerSibling @ 0x1800701F0
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18006FC70 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x180070480 (RtlpCheckBounds.c)
 */

__int64 __fastcall RtlpGetNextVerSibling(unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11
  int v7; // eax
  unsigned __int16 *v8; // r8

  if ( (unsigned int)RtlpCheckBounds(a2, 8LL, a1, *a1) )
  {
    v7 = RtlpCheckBounds(((unsigned __int64)a2 + *a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL, v3, v4, v5);
    if ( a2 == v8 )
    {
      if ( v7 )
        return 0LL;
    }
    else if ( !v7 )
    {
      return 0LL;
    }
  }
  return v6;
}
