/*
 * XREFs of ??0CConnectionInfo@@QEAA@XZ @ 0x18023E98C
 * Callers:
 *     ??0?$CComObject@VCConnectionInfo@@@ATL@@QEAA@PEAX@Z @ 0x18023E918 (--0-$CComObject@VCConnectionInfo@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=7
CConnectionInfo *__fastcall CConnectionInfo::CConnectionInfo(CConnectionInfo *this)
{
  PVOID *v2; // rcx

  *((_DWORD *)this + 2) = 0;
  memset_0((char *)this + 16, 0, 0x28uLL);
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)this = &IConnectionInfo::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0xDu, &WPP_529e1c1efb8b906076d136bd4bcb7496_Traceguids);
  }
  return this;
}
