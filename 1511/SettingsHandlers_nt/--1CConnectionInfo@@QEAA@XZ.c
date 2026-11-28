/*
 * XREFs of ??1CConnectionInfo@@QEAA@XZ @ 0x18023EB54
 * Callers:
 *     _ATL::CComObject_CConnectionInfo_::CComObject_CConnectionInfo__::_1_::dtor$0 @ 0x18023E977 (_ATL--CComObject_CConnectionInfo_--CComObject_CConnectionInfo__--_1_--dtor$0.c)
 *     ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x18023EADC (--1-$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CConnectionInfo_::_CComObject_CConnectionInfo__::_1_::dtor$0 @ 0x18023EB40 (_ATL--CComObject_CConnectionInfo_--_CComObject_CConnectionInfo__--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CConnectionInfo::~CConnectionInfo(CConnectionInfo *this)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0xFu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
  }
  SysFreeString(*((BSTR *)this + 14));
  SysFreeString(*((BSTR *)this + 13));
  SysFreeString(*((BSTR *)this + 11));
  SysFreeString(*((BSTR *)this + 10));
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
