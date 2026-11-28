/*
 * XREFs of ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18039B398
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x180398EA0 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039B2F8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180398B90 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180398C88 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039A370 (-Release@CMVPToken@@UEAAKXZ.c)
 */

__int64 __fastcall CMVPEditControl::_FillDSAFromSelection(__int64 a1, _DWORD *a2, HDSA *a3)
{
  int appended; // esi
  int v6; // r12d
  unsigned int v7; // r14d
  CMVPToken *v10; // [rsp+28h] [rbp-61h] BYREF
  int v11; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v12[5]; // [rsp+34h] [rbp-55h] BYREF
  __int64 v13; // [rsp+48h] [rbp-41h]
  LPVOID v14[4]; // [rsp+80h] [rbp-9h] BYREF

  appended = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v7 = 0;
  do
  {
    if ( (int)v7 >= v6 )
      break;
    memset_0(v12, 0, 0x44uLL);
    v11 = 72;
    appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**(_QWORD **)(a1 + 392) + 48LL))(
                 *(_QWORD *)(a1 + 392),
                 v7,
                 &v11,
                 1LL);
    if ( appended >= 0 )
    {
      if ( *a2 <= v12[0] && v12[0] < a2[1] )
      {
        appended = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v13)(
                     v13,
                     &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                     &v10);
        if ( appended >= 0 )
        {
          appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v14, (CMVPToken *)((char *)v10 + 24));
          if ( appended >= 0 )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a3, v14);
            if ( appended < 0 )
              MVPTOKENDATA::Destroy(v14);
          }
          CMVPToken::Release(v10);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ++v7;
  }
  while ( appended >= 0 );
  return (unsigned int)appended;
}
