/*
 * XREFs of ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180497100
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1804979BC (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x18002DF40 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18002E750 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800C20E0 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1804972A4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x1804972CC (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

void __fastcall CMBMsgFilter::Push(CMBMsgFilter *this, void *a2, struct CMenuBand *a3, struct IUnknown *a4)
{
  HWND v7; // r14
  int v8; // ecx
  int v9; // ebx
  HWND v10; // rax
  struct CMenuBand *TopPtr; // rax
  CToolBand *v12; // rbx
  HWND v13; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  HWND v15; // [rsp+40h] [rbp-40h] BYREF
  struct CMenuBand *v16; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v17[5]; // [rsp+50h] [rbp-30h] BYREF

  if ( a3 && a2 == *((void **)this + 69) )
  {
    CMenuBand::GetWindow((struct CMenuBand *)((char *)a3 + 16), &v13);
    v7 = v13;
    ppvOut = 0LL;
    v15 = v13;
    if ( IUnknown_QueryService(
           a4,
           (const GUID *const)&SID_SMenuPopup,
           &GUID_00000114_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*(_QWORD *)this )
    {
      CMBMsgFilter::SetHook(this, 1, 0);
      *((_DWORD *)this + 130) |= 4u;
    }
    v8 = *((_DWORD *)this + 130);
    if ( (v8 & 2) != 0
      || (*((_QWORD *)this + 1) = v15,
          *((_DWORD *)this + 130) = v8 | 2,
          v9 = FDSA_Initialize(48LL, 10LL, (char *)this + 16, (char *)this + 40, 10),
          GetCursorPos((LPPOINT)((char *)this + 524)),
          v9) )
    {
      memset_0(v17, 0, sizeof(v17));
      v10 = v15;
      ++*((_DWORD *)a3 + 16);
      v17[1] = v10;
      v16 = a3;
      v17[0] = v7;
      FDSA_InsertItem((char *)this + 16, 0x7FFFFFFFLL, &v16);
      TopPtr = CMBMsgFilter::_GetTopPtr(this);
      v12 = TopPtr;
      if ( TopPtr && (*((_BYTE *)TopPtr + 304) & 0x40) != 0 || !GetCapture() )
        CMBMsgFilter::RetakeCapture(this);
      if ( v12 )
        CToolBand::Release(v12);
    }
    else
    {
      if ( *(_QWORD *)this )
      {
        UnhookWindowsHookEx(*(HHOOK *)this);
        *(_QWORD *)this = 0LL;
      }
      *((_QWORD *)this + 1) = 0LL;
    }
  }
}
