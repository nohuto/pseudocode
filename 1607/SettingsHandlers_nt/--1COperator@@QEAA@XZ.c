/*
 * XREFs of ??1COperator@@QEAA@XZ @ 0x1802AB8B0
 * Callers:
 *     ??1?$CComObject@VCOperator@@@ATL@@UEAA@XZ @ 0x1802AB824 (--1-$CComObject@VCOperator@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_COperator_::_CComObject_COperator__::_1_::dtor$0 @ 0x1802AB86D (_ATL--CComObject_COperator_--_CComObject_COperator__--_1_--dtor$0.c)
 *     _ATL::CComObject_COperator_::CreateInstance_::_1_::dtor$1 @ 0x1802ABD49 (_ATL--CComObject_COperator_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1802AC9D0 (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall COperator::~COperator(COperator *this)
{
  PVOID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0x17u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((char *)this + 112);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
