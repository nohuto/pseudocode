/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x180017D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(DialogManager *this, HWND__ *toBeOwnedWindow, HWND__ *ownerWindow)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, HWND__ *, HWND__ *))(*(_QWORD *)this->_rgPublish._parray
                                                                                              + 24LL))(
         this->_rgPublish._parray,
         toBeOwnedWindow,
         ownerWindow);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1Fu,
    "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    v3);
  return v4;
}
