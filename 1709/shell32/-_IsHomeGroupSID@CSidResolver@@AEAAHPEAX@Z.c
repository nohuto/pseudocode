/*
 * XREFs of ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x180260E30
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800A5870 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x1804B3BC8 (-GetPreferredHomeGroupSID@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_IsHomeGroupSID(void **this, void *a2)
{
  void **v2; // rbx
  void *v4; // rdx
  unsigned int v5; // ebx

  v2 = this + 7;
  if ( this[7] == (void *)-1LL )
    GetPreferredHomeGroupSID(this + 7);
  v4 = *v2;
  v5 = 0;
  if ( v4 )
    return EqualSid(a2, v4);
  return v5;
}
