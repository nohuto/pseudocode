/*
 * XREFs of ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x18037BC00
 * Callers:
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180272D04 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x18037BB74 (-PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_bf9482539ed8fc3cc4915d292cc6b844_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_bf9482539ed8fc3cc4915d292cc6b844_@@@Z @ 0x18037AE3C (--$WrapWithTask@V_lambda_bf9482539ed8fc3cc4915d292cc6b844_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::PersistFinalHeight(CStartSizingFrame *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v4; // rax
  HRESULT v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = MulDiv(a2, 96, *((_DWORD *)this + 14));
  if ( (dword_180789834 & 1) == 0 )
  {
    dword_180789834 |= 1u;
    dword_180789838 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  }
  v9 = v2;
  v3 = dword_180789838;
  v4 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_bf9482539ed8fc3cc4915d292cc6b844_>(&v8, &v9);
  v5 = Windows::Internal::ComTaskPool::RunTask(3u, 0x102u, v3, 0, *v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
