/*
 * XREFs of ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x180385E18
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180385030 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18010FC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_TogglePane(CCommandModuleInner *this, const unsigned __int16 *a2)
{
  IUnknown *v2; // rcx
  BOOL v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v2,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, a2, &v6, 1);
    LOBYTE(v4) = !v6;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, a2, v4);
  }
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)&ppvOut);
}
