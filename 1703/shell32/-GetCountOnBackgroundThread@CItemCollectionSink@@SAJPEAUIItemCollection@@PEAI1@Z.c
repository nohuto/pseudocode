/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802306F8
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180232354 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180297558 (_lambda_05cc80e18f39b63939f011167309d649_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180298100 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18022F668 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x18022F88C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 */

__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v3; // r14
  const char *v6; // r9
  int LastError; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  HWND v14; // rcx
  int v15; // eax
  int v16; // eax
  struct IItemCollection *v18; // [rsp+40h] [rbp-19h] BYREF
  int v19; // [rsp+48h] [rbp-11h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h] BYREF
  __int64 v21; // [rsp+58h] [rbp-1h] BYREF
  char *v22; // [rsp+60h] [rbp+7h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+Fh]
  CDeferredCollectionNotifier *v24; // [rsp+70h] [rbp+17h] BYREF
  int v25; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0;
  v3 = (unsigned int *)&v25;
  v25 = 0;
  v18 = a1;
  if ( a2 )
    v3 = a2;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hObject )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12A,
                  (__int64)"internal\\shell\\private\\inc\\dataaccesshelpers.h",
                  v6);
    goto LABEL_26;
  }
  v21 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1)(
         a1,
         &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9,
         &v21) < 0 )
  {
    v22 = (char *)hObject;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
            &v20,
            (__int64 *)&v22);
    LastError = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 316LL;
      goto LABEL_34;
    }
    v22 = (char *)v20;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
            &v24,
            &v18,
            (struct IUnknown **)&v22);
    LastError = v12;
    if ( v12 < 0 )
    {
      v9 = (unsigned int)v12;
      v10 = 317LL;
      goto LABEL_34;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v21 + 24LL))(v21, hObject);
    LastError = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 312LL;
      goto LABEL_34;
    }
  }
  v19 = 0;
  v13 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
          a1,
          1LL,
          0LL,
          a3,
          &v19,
          v3);
  LastError = v13;
  if ( v13 < 0 )
  {
    v9 = (unsigned int)v13;
    v10 = 321LL;
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v19 )
      goto LABEL_22;
    SHProcessMessagesUntilEvent(v14, hObject, 0xFFFFFFFF);
    if ( !v21 )
      break;
    v15 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v21 + 40LL))(v21, &v22);
    LastError = v15;
    if ( v15 < 0 )
    {
      v9 = (unsigned int)v15;
      v10 = 333LL;
      goto LABEL_34;
    }
    LastError = (int)v22;
    if ( (int)v22 < 0 )
    {
      v10 = 334LL;
      goto LABEL_33;
    }
LABEL_19:
    v16 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
            a1,
            1LL,
            0LL,
            a3,
            &v19,
            v3);
    LastError = v16;
    if ( v16 == -2147020590 )
    {
      *a3 = 0;
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      LastError = 0;
      goto LABEL_23;
    }
    if ( v16 < 0 )
    {
      v9 = (unsigned int)v16;
      v10 = 350LL;
      goto LABEL_34;
    }
  }
  LastError = *(_DWORD *)(v20 + 48);
  if ( LastError >= 0 )
    goto LABEL_19;
  v10 = 339LL;
LABEL_33:
  v9 = (unsigned int)LastError;
LABEL_34:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"internal\\shell\\private\\inc\\dataaccesshelpers.h",
    (const char *)v9);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  if ( v21 )
    (*(void (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v21 + 32LL))(v21, hObject);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_26:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)LastError;
}
