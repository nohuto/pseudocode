/*
 * XREFs of ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800547C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180054598 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x1800548D8 (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x1800551C0 (-_Initialize@CMenuBand@@AEAAJK@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800556B0 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::Initialize(
        CMenuBand *this,
        struct IShellMenuCallback *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  unsigned int v5; // edi
  CMenuBand *v10; // rbp
  int v11; // r12d
  IUnknown **v12; // rsi
  struct IShellMenuCallback *v13; // r15
  IUnknown *v14; // rdx
  struct IShellMenuCallbackVtbl *lpVtbl; // rax
  int v17; // r15d
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h] BYREF

  v5 = a5;
  if ( (a5 & 0x70000000) == 0 )
    v5 = a5 | 0x10000000;
  v10 = (CMenuBand *)((char *)this - 112);
  v11 = CMenuBand::_Initialize((CMenuBand *)((char *)this - 112), v5);
  if ( v11 >= 0 )
  {
    if ( a4 != -1 )
      *((_DWORD *)this + 33) = a4;
    if ( *((_DWORD *)this + 32) != -1 )
      *((_DWORD *)this + 32) = a3;
    if ( a2 )
    {
      v12 = (IUnknown **)((char *)this + 176);
      v13 = (struct IShellMenuCallback *)*((_QWORD *)this + 22);
      if ( !v13 )
        goto LABEL_22;
      if ( a2 != v13 )
      {
        lpVtbl = a2->lpVtbl;
        v19 = 0LL;
        v18 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IShellMenuCallback *, GUID *, __int64 *))lpVtbl->QueryInterface)(
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v19) < 0 )
          goto LABEL_22;
        v17 = ((__int64 (__fastcall *)(struct IShellMenuCallback *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
                v13,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v18);
        if ( v17 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        if ( v17 < 0 || v19 != v18 )
        {
LABEL_22:
          if ( *((_QWORD *)this - 13) && (*((_BYTE *)this + 224) & 1) != 0 && (v5 & 0x10000) == 0 )
            IUnknown_SetSite(*v12, 0LL);
          SafeRelease<IShellItemArray>((__int64 *)this + 22);
          *v12 = (IUnknown *)a2;
          ((void (__fastcall *)(struct IShellMenuCallback *))a2->lpVtbl->AddRef)(a2);
          v14 = (IUnknown *)*((_QWORD *)this - 13);
          if ( v14 && (*((_BYTE *)this + 224) & 1) != 0 && (v5 & 0x10000) == 0 )
            IUnknown_SetSite(*v12, v14);
          CMenuBand::_CallCB(v10, 2u, 0LL, (__int64)this + 216);
          if ( (unsigned int)CMenuBand::_CanAutoExpand(v10) )
            CMenuBand::_SetDefaultAutoExpandState(v10);
        }
      }
    }
  }
  return (unsigned int)v11;
}
