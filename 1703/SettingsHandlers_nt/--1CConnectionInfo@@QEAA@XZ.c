/*
 * XREFs of ??1CConnectionInfo@@QEAA@XZ @ 0x18025297C
 * Callers:
 *     ??1?$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ @ 0x180252924 (--1-$CComObject@VCConnectionInfo@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CConnectionInfo_::_CComObject_CConnectionInfo__::_1_::dtor$0 @ 0x18025296D (_ATL--CComObject_CConnectionInfo_--_CComObject_CConnectionInfo__--_1_--dtor$0.c)
 *     _ATL::CComObject_CConnectionInfo_::CreateInstance_::_1_::dtor$1 @ 0x180252CA0 (_ATL--CComObject_CConnectionInfo_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CConnectionInfo::~CConnectionInfo(CConnectionInfo *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CConnectionInfo::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_6513d1799fbe368383a56483281f25e3_Traceguids);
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
