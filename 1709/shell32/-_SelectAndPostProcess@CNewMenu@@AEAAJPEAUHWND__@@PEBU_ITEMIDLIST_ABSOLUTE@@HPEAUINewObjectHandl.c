/*
 * XREFs of ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x18043900C
 * Callers:
 *     ?PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z @ 0x1804343E0 (-PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180436BFC (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x1801ECB50 (SHFileOperationEx.c)
 */

__int64 __fastcall CNewMenu::_SelectAndPostProcess(
        CNewMenu *this,
        HWND a2,
        const ITEMIDLIST *a3,
        int a4,
        struct INewObjectHandler *a5)
{
  int v9; // esi
  IUnknown *v10; // rcx
  void *v11; // rcx
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  void *ppv; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v10 = (IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v10, &IID_INewMenuClient, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3, 0LL);
  if ( a5 )
  {
    v9 = (*(__int64 (__fastcall **)(struct INewObjectHandler *, HWND, _QWORD, const ITEMIDLIST *))(*(_QWORD *)a5 + 24LL))(
           a5,
           a2,
           *((unsigned int *)this + 28),
           a3);
    if ( v9 < 0 )
    {
      if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        SHFileOperationEx(3u, (__int64)ppv, 0LL, 0LL, 0x414u, 0LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_10;
    }
  }
  v11 = ppvOut;
  if ( ppvOut && a4 )
  {
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3, 3LL);
LABEL_10:
    v11 = ppvOut;
  }
  ppvOut = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v9;
}
