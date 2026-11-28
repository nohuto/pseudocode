/*
 * XREFs of ?Add@?$CAtlArray@V?$CComQIPtr@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIConnectionInfo@@@Z @ 0x18020D850
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x18020D8C0 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 *     ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x18020E370 (-AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004BCBC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x18020DE94 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 */

unsigned __int64 __fastcall ATL::CAtlArray<ATL::CComQIPtr<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>,ATL::CComQIPtrElementTraits<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>>::Add(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v5; // rcx

  v2 = a1[1];
  if ( v2 >= a1[2]
    && !(unsigned __int8)ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
                           a1,
                           v2 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  v5 = (_QWORD *)(*a1 + 8 * v2);
  if ( v5 )
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v5, a2);
  ++a1[1];
  return v2;
}
