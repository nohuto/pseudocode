/*
 * XREFs of ??1CConnectionInfoList@@QEAA@XZ @ 0x1802AF450
 * Callers:
 *     ??1?$CComObject@VCConnectionInfoList@@@ATL@@UEAA@XZ @ 0x1802AF3C4 (--1-$CComObject@VCConnectionInfoList@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CConnectionInfoList_::_CComObject_CConnectionInfoList__::_1_::dtor$0 @ 0x1802AF40D (_ATL--CComObject_CConnectionInfoList_--_CComObject_CConnectionInfoList__--_1_--dtor$0.c)
 *     _ATL::CComObject_CConnectionInfoList_::CreateInstance_::_1_::dtor$1 @ 0x1802AF92D (_ATL--CComObject_CConnectionInfoList_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@_K@Z @ 0x1802AF7F8 (-CallDestructors@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CConnectionInfoList::~CConnectionInfoList(CConnectionInfoList *this)
{
  PVOID *v2; // rcx
  __int64 v3; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_cd27ecf05ba63765edefcb0cf4046e7f_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0xFu, &WPP_cd27ecf05ba63765edefcb0cf4046e7f_Traceguids);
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
