/*
 * XREFs of ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x1805558D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18011EEE0 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x1805554D0 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 */

void __fastcall CMenuSFToolbar::ShowFlyout(HKEY *this)
{
  IUnknown **v1; // r15
  CFlyoutMenuCallback *v3; // rax
  CFlyoutMenuCallback *v4; // r14
  int v5; // esi
  int right; // eax
  HWND v7; // rcx
  unsigned int v8; // eax
  HWND v9; // rcx
  LONG WindowLongW; // eax
  IUnknown *v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v15[2]; // [rsp+50h] [rbp-10h] BYREF

  v1 = (IUnknown **)(this + 22);
  if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, (LPVOID *)this + 22) >= 0 )
  {
    v3 = (CFlyoutMenuCallback *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *((_QWORD *)v3 + 1) = this - 47;
      *(_QWORD *)v3 = &CFlyoutMenuCallback::`vftable';
      CMenuToolbarBase::AddRef((CMenuToolbarBase *)this);
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
      v5 = 268435460;
      if ( ((_DWORD)this[6] & 0x40000) != 0 )
        v5 = 268697604;
      ((void (__fastcall *)(IUnknown *, CFlyoutMenuCallback *, __int64, __int64, int))(*v1)->lpVtbl[1].QueryInterface)(
        *v1,
        v4,
        1LL,
        0xFFFFFFFFLL,
        v5);
      IUnknown_SetSite(*v1, *((IUnknown **)this[5] + 1));
      RegOpenKeyExW(this[16], 0LL, 0, 0x2001Fu, &phkResult);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, HKEY, int))(*v1)->lpVtbl[1].Release)(
             *v1,
             *(this - 20),
             *(this - 21),
             phkResult,
             1065032) >= 0 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v1)->lpVtbl->QueryInterface)(
               *v1,
               &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
               &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)v12 + 128LL))(v12, this[3]);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        GetWindowRect((HWND)*(this - 17), &Rect);
        right = Rect.right;
        v7 = (HWND)*(this - 17);
        if ( Rect.right > Rect.left + *((_DWORD *)this + 24) )
          right = Rect.left + *((_DWORD *)this + 24);
        Rect.right = right;
        v8 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
        Rect.top = Rect.bottom - HIWORD(v8);
        v15[1] = Rect.top;
        v9 = (HWND)*(this - 17);
        v15[0] = Rect.right;
        WindowLongW = GetWindowLongW(v9, -20);
        ((void (__fastcall *)(IUnknown *, _QWORD, _DWORD *, tagRECT *, int))(*v1)->lpVtbl[4].AddRef)(
          *v1,
          *(this - 17),
          v15,
          &Rect,
          ~(WindowLongW << 7) & 0x20000000 | 0x40000000);
      }
      CFlyoutMenuCallback::Release(v4);
    }
    IUnknown_SetSite(*v1, 0LL);
    v11 = *v1;
    *v1 = 0LL;
    if ( v11 )
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
  }
}
