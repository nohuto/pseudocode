/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VJointResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180191180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?v_WndProc@JointResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180191290 (-v_WndProc@JointResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x180191460 (-InternalRelease@-$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<JointResizeAcc>::s_WndProcBase(HWND a1, UINT a2, unsigned __int64 a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbp
  JointResizeAcc *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  LONG_PTR v14; // rsi
  LONG_PTR v15; // r8
  JointResizeAcc *v16; // rcx
  __int64 v17[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 == 129 )
  {
    v14 = *a4;
    if ( *a4 )
    {
      v15 = *a4;
      *(_QWORD *)(v14 + 40) = a1;
      SetWindowLongPtrW(a1, 0, v15);
      v16 = (JointResizeAcc *)(v14 + 32);
      if ( **(__int64 (__fastcall ***)(JointResizeAcc *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v14 + 32) == JointResizeAcc::v_WndProc )
        return JointResizeAcc::v_WndProc(v16, a1, 0x81u, a3, (__int64)a4);
      else
        return (**(__int64 (__fastcall ***)(JointResizeAcc *, HWND, __int64, unsigned __int64, LONG_PTR *))(v14 + 32))(
                 v16,
                 a1,
                 129LL,
                 a3,
                 a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
    v17[0] = WindowLongPtrW;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v17);
    v10 = (JointResizeAcc *)(v9 + 32);
    if ( **(__int64 (__fastcall ***)(JointResizeAcc *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v9 + 32) == JointResizeAcc::v_WndProc )
      v11 = JointResizeAcc::v_WndProc(v10, a1, a2, a3, (__int64)a4);
    else
      v11 = (**(__int64 (__fastcall ***)(JointResizeAcc *, HWND, _QWORD, unsigned __int64, LONG_PTR *))(v9 + 32))(
              v10,
              a1,
              a2,
              a3,
              a4);
    v12 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, 0, 0LL);
      *(_QWORD *)(v9 + 40) = 0LL;
    }
    Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(v17);
    return v12;
  }
}
