/*
 * XREFs of ?CopyCloakableWindowsFromGatherer@CWin32ApplicationView@@AEAAJPEAIPEAPEAPEAUHWND__@@@Z @ 0x1802BE284
 * Callers:
 *     ?GetCloakableWindows@CWin32ApplicationView@@UEAAJPEAIPEAPEAPEAUHWND__@@@Z @ 0x1802BE640 (-GetCloakableWindows@CWin32ApplicationView@@UEAAJPEAIPEAPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetGhostWindowIfHung@CWin32ApplicationView@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x1802BEA30 (-GetGhostWindowIfHung@CWin32ApplicationView@@AEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CWin32ApplicationView::CopyCloakableWindowsFromGatherer(
        CWin32ApplicationView *this,
        unsigned int *a2,
        HWND **a3)
{
  __int64 v3; // rbx
  unsigned int v7; // ebp
  int v8; // edi
  HWND v10; // rax
  CWin32ApplicationView *v11; // rcx
  unsigned int v12; // r14d
  HWND *v13; // rdi
  __int64 v14; // rax
  CWin32ApplicationView *v15; // rcx
  unsigned __int64 v16; // r12
  HWND GhostWindowIfHung; // rax
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0LL;
  *a2 = 0;
  *a3 = 0LL;
  v7 = *((_DWORD *)this + 48) + 1;
  *a3 = 0LL;
  if ( !is_mul_ok(v7, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x309,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = CTCoAllocPolicy::Alloc(this, 1, 8LL * v7, (void **)a3);
  if ( v8 < 0 )
    goto LABEL_4;
  v10 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21));
  v12 = 1;
  **a3 = CWin32ApplicationView::GetGhostWindowIfHung(v11, v10);
  v13 = (HWND *)*((_QWORD *)this + 23);
  v14 = *((_QWORD *)this + 24);
  v15 = (CWin32ApplicationView *)&v13[v14];
  v16 = (unsigned __int64)(8 * v14 + 7) >> 3;
  if ( v13 > (HWND *)v15 )
    v16 = 0LL;
  if ( v16 )
  {
    do
    {
      GhostWindowIfHung = CWin32ApplicationView::GetGhostWindowIfHung(v15, *v13);
      v15 = (CWin32ApplicationView *)*a3;
      ++v13;
      v18 = v12;
      ++v3;
      ++v12;
      (*a3)[v18] = GhostWindowIfHung;
    }
    while ( v3 != v16 );
  }
  *a2 = v7;
  return 0LL;
}
