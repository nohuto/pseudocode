/*
 * XREFs of WcFreeDot11MsmSecProfile @ 0x1802B9678
 * Callers:
 *     WcFreeDot11MsmProfile @ 0x1802B9614 (WcFreeDot11MsmProfile.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802BACC8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     XwpParseAPSecuritySettings @ 0x1802BBCB0 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

void __fastcall WcFreeDot11MsmSecProfile(_QWORD *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)lpMem[3];
  if ( v2 )
    Xc_Process_user_free(v2);
  v3 = (void *)lpMem[9];
  if ( v3 )
    Xc_Process_user_free(v3);
  v4 = (void *)lpMem[6];
  if ( v4 )
    Xc_Process_user_free(v4);
  Xc_Process_user_free(lpMem);
}
