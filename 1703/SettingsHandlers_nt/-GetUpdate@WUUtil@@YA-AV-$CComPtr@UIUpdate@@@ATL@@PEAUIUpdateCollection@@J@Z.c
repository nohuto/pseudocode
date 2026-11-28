/*
 * XREFs of ?GetUpdate@WUUtil@@YA?AV?$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z @ 0x1802470CC
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x180240210 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x180240064 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall WUUtil::GetUpdate(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int v4; // eax

  *a1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a2 + 56LL))(a2, a3, a1);
  THROW_HR_IF_FAILED(v4);
  return a1;
}
