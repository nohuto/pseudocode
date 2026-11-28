/*
 * XREFs of ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1802994B8
 * Callers:
 *     _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180297558 (_lambda_05cc80e18f39b63939f011167309d649_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AD6F0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801E48D8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180299130 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::_DeleteQueryResults(
        struct IItemCollection *a1,
        unsigned int a2,
        unsigned int a3)
{
  const struct _GUID *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // esi
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  int v16[2]; // [rsp+38h] [rbp-51h] BYREF
  void *v17; // [rsp+40h] [rbp-49h] BYREF
  __int16 dwItem1; // [rsp+48h] [rbp-41h] BYREF
  int dwItem1_2; // [rsp+4Ah] [rbp-3Fh]
  __int16 dwItem1_6; // [rsp+4Eh] [rbp-3Bh]
  int v21; // [rsp+50h] [rbp-39h]
  LPVOID v22[4]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v23[24]; // [rsp+80h] [rbp-9h] BYREF
  int v24; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !a2 )
    return 0LL;
  FavoritesTelemetry::WatchCurrentThread((__int64)v22, (__int64)"CCommonPlaceFolder::_DeleteQueryResults");
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  v8 = SHCreateFileOperation(0LL, 0x100614u, v7, &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        *(_QWORD *)v16 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v16);
        v12 = (*(__int64 (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)a1 + 56LL))(
                a1,
                a3,
                v11,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v16);
        v9 = v12;
        if ( v12 < 0 )
          break;
        v15 = 0LL;
        v13 = *(_QWORD *)v16;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        v14 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 72LL))(
                v13,
                &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v15);
        v9 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x205,
            (__int64)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          goto LABEL_14;
        }
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v17 + 144LL))(v17, v15, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v16);
        if ( ++v11 >= a2 )
          goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x202,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v16);
      goto LABEL_16;
    }
LABEL_9:
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v17 + 168LL))(v17);
    v9 = v8;
    if ( v8 >= 0 )
    {
      dwItem1_6 = 0;
      v21 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 523LL;
  }
  else
  {
    v10 = 509LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  wil::details::StoredCallContextInfo::ClearMessage(v22);
  return v9;
}
