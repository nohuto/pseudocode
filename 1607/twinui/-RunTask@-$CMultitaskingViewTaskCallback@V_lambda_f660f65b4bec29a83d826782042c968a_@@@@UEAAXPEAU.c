/*
 * XREFs of ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_f660f65b4bec29a83d826782042c968a_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180009A10
 * Callers:
 *     _lambda_1b237cfa226cb7a358646b393456f6b8_::operator() @ 0x18014F814 (_lambda_1b237cfa226cb7a358646b393456f6b8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_f660f65b4bec29a83d826782042c968a_>::RunTask(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         4LL,
         &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
         &v7) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v4,
        v5);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
}
