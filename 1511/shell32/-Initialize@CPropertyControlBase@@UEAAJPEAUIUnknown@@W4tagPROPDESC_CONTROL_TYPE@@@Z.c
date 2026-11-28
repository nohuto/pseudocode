/*
 * XREFs of ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18003DCF0
 * Callers:
 *     ?Initialize@CPropertyControlBase@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18017A3F0 (-Initialize@CPropertyControlBase@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1803995B0 (-Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?Initialize@CStaticPropertyControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1803B2EC0 (-Initialize@CStaticPropertyControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  int v5; // esi
  IUnknown *v6; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v5 = (**a2)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &punk);
  if ( v5 >= 0 )
  {
    v6 = punk;
    *(_DWORD *)(a1 + 72) = a3;
    IUnknown_Set((IUnknown **)(a1 + 24), v6);
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), a1 + 184);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v5;
}
