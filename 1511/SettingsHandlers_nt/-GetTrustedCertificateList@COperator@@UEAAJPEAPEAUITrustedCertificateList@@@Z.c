/*
 * XREFs of ?GetTrustedCertificateList@COperator@@UEAAJPEAPEAUITrustedCertificateList@@@Z @ 0x18023A470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

__int64 __fastcall COperator::GetTrustedCertificateList(COperator *this, struct ITrustedCertificateList **a2)
{
  PVOID *v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rsi

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( a2 )
  {
    *a2 = (struct ITrustedCertificateList *)*((_QWORD *)this + 11);
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    goto LABEL_12;
  }
  v5 = -2147467261;
  if ( v4 == &WPP_GLOBAL_Control )
    return v5;
  if ( *((_BYTE *)v4 + 25) >= 2u && (*((_DWORD *)v4 + 7) & 0x20000) != 0 )
  {
    WPP_SF_D((TRACEHANDLE)v4[2], 0x2Cu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, -2147467261);
LABEL_12:
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v4[2], 0x2Du, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  return v5;
}
