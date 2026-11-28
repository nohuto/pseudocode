/*
 * XREFs of ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800566A0
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180055FB0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051F7E0 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180520E40 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_DefWindowProc(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(HWND, _QWORD, unsigned __int64, __int64); // rax

  if ( a3 == 61 )
    return CMenuToolbarBase::_DefWindowProcMB((CMenuStaticToolbar *)((char *)this - 272), a2, 0x3Du, a4, a5);
  v8 = 0LL;
  if ( a3 == 275 && CMenuToolbarBase::_OnTimer((CMenuStaticToolbar *)((char *)this - 272), a4) )
    return 1LL;
  v9 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, __int64))qword_1806BB158;
  if ( qword_1806BB158 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB158, 413LL);
    v9 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, __int64))qword_1806BB158;
  }
  if ( v9 )
    return v9(a2, a3, a4, a5);
  return v8;
}
