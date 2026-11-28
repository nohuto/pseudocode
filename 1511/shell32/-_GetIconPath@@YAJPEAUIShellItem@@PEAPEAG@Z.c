/*
 * XREFs of ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180273A8C
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18026EA24 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18026F5D0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetIconPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // edi
  __int64 v6; // rdi
  struct IShellItemVtbl *v7; // rax
  struct IShellItemVtbl *v8; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[272]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  *(_QWORD *)v15 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v15);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15)(
           *(_QWORD *)v15,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v12);
    if ( v5 >= 0 )
    {
      pv = 0LL;
      v6 = v12;
      CoTaskMemFree(0LL);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
             v6,
             34013211LL,
             0LL,
             &pv);
      if ( v5 >= 0 )
        v5 = StringCchPrintfW(psz, 270LL, L"%s,-0", pv);
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    if ( v5 >= 0 )
      goto LABEL_16;
  }
  v7 = a1->lpVtbl;
  v13 = 1077936128;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v7->GetAttributes)(a1, 1077936128LL, &v13) >= 0
    && v13 == 0x400000 )
  {
    v8 = a1->lpVtbl;
    *(_QWORD *)v14 = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))v8->BindToHandler)(
           a1,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214fa_0000_0000_c000_000000000046,
           v14);
    if ( v5 >= 0 )
    {
      LODWORD(pv) = 0;
      LODWORD(v12) = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *, __int64, LPVOID *, __int64 *))(**(_QWORD **)v14 + 24LL))(
             *(_QWORD *)v14,
             32LL,
             psz,
             270LL,
             &pv,
             &v12);
      if ( (v12 & 8) != 0 )
        v5 = -2147467259;
      if ( v5 >= 0 )
      {
        SecuritySet[0] = (int)pv;
        v5 = StringCchPrintfW(psz, 270LL, L"%s,-%d", psz, *(_QWORD *)SecuritySet);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
  }
  if ( v5 >= 0 )
LABEL_16:
    v5 = SHStrDupW(psz, a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v15);
  return (unsigned int)v5;
}
