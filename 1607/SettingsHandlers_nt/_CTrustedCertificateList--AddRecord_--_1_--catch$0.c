/*
 * XREFs of _CTrustedCertificateList::AddRecord_::_1_::catch$0 @ 0x1802B00DB
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CTrustedCertificateList::AddRecord_::_1_::catch_0(__int64 a1, __int64 a2)
{
  int v2; // r9d

  v2 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 80) = v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids, v2);
  }
  return &loc_1802B0035;
}
