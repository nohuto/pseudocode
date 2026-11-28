/*
 * XREFs of __InsertIPAddress_::_1_::catch$2 @ 0x1800B47E2
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _InsertIPAddress_::_1_::catch_2(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx

  if ( *(int *)(a2 + 88) < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v3 = (unsigned int)(5 * (**(_DWORD **)(a2 + 56) + 1));
    if ( (unsigned int)v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479 - v3;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      38,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v4],
      *(_DWORD *)(a2 + 88));
  }
  CoTaskMemFree(*(LPVOID *)(a2 + 48));
  return &loc_1800B45B9;
}
