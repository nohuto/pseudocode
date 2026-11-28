/*
 * XREFs of ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000528C
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800013A0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180017EA4 (-Destroy@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180018928 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::SetServiceStatusHelper(CServiceModule *this, int a2)
{
  SERVICE_STATUS_HANDLE v4; // rcx
  CServiceModule *v5; // rcx
  char LastError; // al

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      94,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::SetServiceStatusHelper",
      a2);
  v4 = (SERVICE_STATUS_HANDLE)*((_QWORD *)this + 1);
  *((_DWORD *)this + 5) = a2;
  if ( SetServiceStatus(v4, (LPSERVICE_STATUS)((char *)this + 16)) )
    goto LABEL_5;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      95,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::SetServiceStatusHelper",
      LastError);
LABEL_5:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      96LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::SetServiceStatusHelper");
}
