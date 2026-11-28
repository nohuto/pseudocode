/*
 * XREFs of ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802D3940
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180010920 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802CEE44 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ @ 0x1800422B0 (--1-$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIconPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // ebx
  CAssocArray *v6; // rbx
  struct IShellItemVtbl *v7; // rax
  struct IShellItemVtbl *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-E0h]
  CAssocArray *v11; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[272]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v15[0] = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v15);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, CAssocArray **))v15[0])(
           v15[0],
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v11);
    if ( v5 >= 0 )
    {
      pv = 0LL;
      v6 = v11;
      CoTaskMemFree(0LL);
      v5 = (*(__int64 (__fastcall **)(CAssocArray *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
             v6,
             34013211LL,
             0LL,
             &pv);
      if ( v5 >= 0 )
        v5 = StringCchPrintfW(psz, 270LL, L"%s,-0", pv);
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IAssociationArray>::~CComPtr<IAssociationArray>(&v11);
    if ( v5 >= 0 )
      goto LABEL_16;
  }
  v7 = a1->lpVtbl;
  v13 = 1077936128;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v7->GetAttributes)(a1, 1077936128LL, &v13) >= 0
    && v13 == 0x400000 )
  {
    v8 = a1->lpVtbl;
    v14 = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v8->BindToHandler)(
           a1,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v14);
    if ( v5 >= 0 )
    {
      LODWORD(pv) = 0;
      LODWORD(v11) = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, LPVOID *, CAssocArray **))(*(_QWORD *)v14 + 24LL))(
             v14,
             32LL,
             psz,
             270LL,
             &pv,
             &v11);
      if ( ((unsigned __int8)v11 & 8) != 0 )
        v5 = -2147467259;
      if ( v5 >= 0 )
      {
        LODWORD(v10) = (_DWORD)pv;
        v5 = StringCchPrintfW(psz, 270LL, L"%s,-%d", psz, v10);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  if ( v5 >= 0 )
LABEL_16:
    v5 = SHStrDupW(psz, a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v15);
  return (unsigned int)v5;
}
