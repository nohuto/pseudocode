/*
 * XREFs of ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x18023E370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?Add@?$CAtlArray@V?$CComQIPtr@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIConnectionInfo@@@Z @ 0x18023E308 (-Add@-$CAtlArray@V-$CComQIPtr@UIConnectionInfo@@$1-_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3.c)
 *     ?CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x180240048 (-CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrustedCertificateList::AddRecord(
        CTrustedCertificateList *this,
        const struct OPERATOR_TRUSTED_CERTIFICATE *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  PVOID *v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+50h] [rbp+18h]
  struct ITrustedCertificate *v12; // [rsp+58h] [rbp+20h] BYREF

  v9 = -2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_cd8073e4425fb8f6c4724010822f72ad_Traceguids);
  }
  v12 = 0LL;
  v4 = CTrustedCertificate_CreateInstance(a2, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    try
    {
      ATL::CAtlArray<ATL::CComQIPtr<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>,ATL::CComQIPtrElementTraits<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>>::Add(
        (_QWORD *)this + 8,
        (__int64)v12);
      v12 = 0LL;
    }
    catch ( ATL::CAtlException v8 )
    {
      v11 = v8;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_cd8073e4425fb8f6c4724010822f72ad_Traceguids, v8);
      }
      v5 = v11;
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_16;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_cd8073e4425fb8f6c4724010822f72ad_Traceguids, v4);
LABEL_11:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((_BYTE *)v6 + 25) >= 5u && (*((_DWORD *)v6 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v6[2], 0x1Au, &WPP_cd8073e4425fb8f6c4724010822f72ad_Traceguids);
LABEL_16:
  if ( v12 )
    (*(void (__fastcall **)(struct ITrustedCertificate *))(*(_QWORD *)v12 + 16LL))(v12);
  return v5;
}
