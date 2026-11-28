/*
 * XREFs of ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180392F70
 * Callers:
 *     ?Initialize@CRatingsControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18017BFB0 (-Initialize@CRatingsControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180394760 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 */

__int64 __fastcall CRatingsControl::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  int v5; // esi
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v5 = (**a2)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &punk);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 48), punk);
    ((void (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, a1 + 56);
    *(_DWORD *)(a1 + 188) = a3;
    v5 = CRatingsControl::_ReloadImages((CRatingsControl *)(a1 - 48));
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v5;
}
