/*
 * XREFs of ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180011124
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180031390 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180020A24 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ImageList_GetImageCount @ 0x1800BBF18 (ImageList_GetImageCount.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::_GetIconResourceString(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF

  v12 = 0LL;
  *a5 = 0LL;
  v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
         &v12);
  if ( v9 >= 0 && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 192LL))(v12, a3, a5) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 176LL))(a2, a3, 0LL, &pv);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( ImageList_GetImageCount(*(HIMAGELIST *)(a1 + 344)) > 0 )
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a4, L";");
    if ( v9 >= 0 )
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a4, pv);
    CoTaskMemFree(pv);
    if ( v9 < 0 )
    {
LABEL_10:
      CoTaskMemFree(*a5);
      *a5 = 0LL;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v9;
}
