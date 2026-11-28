/*
 * XREFs of ??1CTrustedCertificateList@@QEAA@XZ @ 0x180251FC4
 * Callers:
 *     ??1?$CComObject@VCTrustedCertificateList@@@ATL@@UEAA@XZ @ 0x180251F6C (--1-$CComObject@VCTrustedCertificateList@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CTrustedCertificateList_::_CComObject_CTrustedCertificateList__::_1_::dtor$0 @ 0x180251FB5 (_ATL--CComObject_CTrustedCertificateList_--_CComObject_CTrustedCertificateList__--_1_--dtor$0.c)
 *     _ATL::CComObject_CTrustedCertificateList_::CreateInstance_::_1_::dtor$1 @ 0x1802524B8 (_ATL--CComObject_CTrustedCertificateList_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@_K@Z @ 0x180252374 (-CallDestructors@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTrustedCertificateList::~CTrustedCertificateList(CTrustedCertificateList *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CTrustedCertificateList::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::CallDestructors(
      v3,
      *((_QWORD *)this + 9));
    free(*((void **)this + 8));
  }
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
