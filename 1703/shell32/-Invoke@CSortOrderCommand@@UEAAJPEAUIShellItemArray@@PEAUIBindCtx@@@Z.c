/*
 * XREFs of ?Invoke@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18000DD20 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSortOrderCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // edi
  unsigned __int16 v5; // cx
  int v6; // edx
  int v7; // edx
  IUnknown *v8; // rcx
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnd);
    if ( v4 >= 0 )
    {
      v5 = 0;
      if ( *((_DWORD *)this + 17) == -1 )
      {
        v7 = *((_DWORD *)this + 16);
        if ( v7 )
        {
          if ( v7 == 1 )
            v5 = 30209;
        }
        else
        {
          v5 = 31489;
        }
      }
      else if ( *((_DWORD *)this + 17) == 1 )
      {
        v6 = *((_DWORD *)this + 16);
        if ( v6 )
        {
          if ( v6 == 1 )
            v5 = 30208;
        }
        else
        {
          v5 = 31488;
        }
      }
      SendMessageW(hWnd, 0x111u, v5, 0LL);
      v8 = *(this - 1);
      v11 = 0LL;
      if ( IUnknown_QueryService(
             v8,
             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &v11) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
  }
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&ppvOut);
  return (unsigned int)v4;
}
