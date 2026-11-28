/*
 * XREFs of ?SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z @ 0x18009AF60
 * Callers:
 *     ?SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z @ 0x180036C00 (-SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z.c)
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 * Callees:
 *     ?_SetAssociatedWindowBandId@CTaskWindow@@AEAAXW4ZBID@@PEBG@Z @ 0x18009A4BC (-_SetAssociatedWindowBandId@CTaskWindow@@AEAAXW4ZBID@@PEBG@Z.c)
 *     ?SetWindowBand@ViewWrapperBase@@UEAAJK@Z @ 0x18011C7C0 (-SetWindowBand@ViewWrapperBase@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskWindow::SetBandId(__int64 a1, unsigned int a2)
{
  int (*v4)(ViewWrapperBase *__hidden, unsigned int); // rax
  ViewWrapperBase *v5; // rcx
  ViewWrapperBase *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  (***(void (__fastcall ****)(_QWORD, GUID *, ViewWrapperBase **))(a1 + 48))(
    *(_QWORD *)(a1 + 48),
    &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
    &v7);
  v4 = *(int (**)(ViewWrapperBase *__hidden, unsigned int))(*(_QWORD *)v7 + 40LL);
  if ( v4 == ViewWrapperBase::SetWindowBand )
    ViewWrapperBase::SetWindowBand(v7, a2);
  else
    ((void (__fastcall *)(ViewWrapperBase *, _QWORD))v4)(v7, a2);
  CTaskWindow::_SetAssociatedWindowBandId(a1 - 8, a2, (const WCHAR *)L"{1CADE38A-8C26-4D73-A0D7-3ADE69F02A94}");
  CTaskWindow::_SetAssociatedWindowBandId(a1 - 8, a2, (const WCHAR *)L"{A086F28F-D579-49B1-9117-F2A3AC324349}");
  *(_DWORD *)(a1 + 44) = a2 - 8;
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
