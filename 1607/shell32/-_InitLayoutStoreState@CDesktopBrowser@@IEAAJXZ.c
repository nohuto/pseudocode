/*
 * XREFs of ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC8A4
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC810 (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800CCDAC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_InitLayoutStoreState(CDesktopBrowser *this)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  bool IsUserPositionedView; // al
  __int64 v5; // rcx
  int v6; // eax
  HWND v7; // rdx
  CDesktopBrowser *v8; // rcx
  HWND Listview; // rax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v14[4]; // [rsp+2Ch] [rbp-1Ch] BYREF

  v2 = -2147467259;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  if ( v3 )
  {
    v2 = (**v3)(v3, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v12);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v12 + 288LL))(v12, v14, &v13);
      if ( v2 >= 0 )
      {
        *((_DWORD *)this + 77) = v13;
        IsUserPositionedView = CDesktopBrowser::_IsUserPositionedView(this);
        v5 = v12;
        *((_BYTE *)this + 312) = IsUserPositionedView;
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 112LL))(v5);
        v7 = (HWND)*((_QWORD *)this + 19);
        *((_BYTE *)this + 313) = v6 == 0;
        Listview = CDesktopBrowser::_GetListview(v8, v7);
        v10 = SendMessageW(Listview, 0x1037u, 0LL, 0LL);
        *((_BYTE *)this + 305) = 1;
        *((_BYTE *)this + 314) = (v10 & 0x80000) != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v2;
}
