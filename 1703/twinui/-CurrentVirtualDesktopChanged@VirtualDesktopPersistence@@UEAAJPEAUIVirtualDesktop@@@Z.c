/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18047F160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopPersistence::CurrentVirtualDesktopChanged(
        VirtualDesktopPersistence *this,
        IVirtualDesktop *currentDesktop)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  __int64 v6; // rax
  _GUID currentDesktopId; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = currentDesktop->GetID(currentDesktop, &currentDesktopId);
  if ( v3 < 0 )
  {
    v4 = 54;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      v3);
    return (unsigned int)v3;
  }
  v6 = *(_QWORD *)&currentDesktopId.Data1 - *(_QWORD *)&c_universalDesktopId_1.Data1;
  if ( *(_QWORD *)&currentDesktopId.Data1 == *(_QWORD *)&c_universalDesktopId_1.Data1 )
    v6 = *(_QWORD *)currentDesktopId.Data4 - *(_QWORD *)c_universalDesktopId_1.Data4;
  if ( v6 )
  {
    v3 = this->m_registryHelpers.ptr_->WriteData(
           this->m_registryHelpers.ptr_,
           0,
           0LL,
           L"CurrentVirtualDesktop",
           3u,
           &currentDesktopId,
           16uLL);
    if ( v3 < 0 )
    {
      v4 = 59;
      goto LABEL_3;
    }
  }
  return 0LL;
}
