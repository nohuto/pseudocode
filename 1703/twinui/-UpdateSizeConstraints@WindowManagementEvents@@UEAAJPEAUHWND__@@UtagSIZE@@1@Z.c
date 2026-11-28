/*
 * XREFs of ?UpdateSizeConstraints@WindowManagementEvents@@UEAAJPEAUHWND__@@UtagSIZE@@1@Z @ 0x180499F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UpdateSizeConstraints(
        WindowManagementEvents *this,
        HWND__ *hwnd,
        tagSIZE minSize,
        tagSIZE maxSize)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  tagSIZE v8; // [rsp+50h] [rbp+18h] BYREF
  tagSIZE v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = maxSize;
  v8 = minSize;
  v4 = WindowManagementEvents::s_foregroundControl.ptr_->PrivilegedUpdateSizeConstraints(
         WindowManagementEvents::s_foregroundControl.ptr_,
         hwnd,
         &v8,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE3u,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v4);
  return v5;
}
