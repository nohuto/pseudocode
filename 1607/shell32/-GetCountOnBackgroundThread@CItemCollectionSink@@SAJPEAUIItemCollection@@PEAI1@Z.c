/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1800098E8
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18000AC1C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_3de4f07030cca1b4333047b6ebe3019f_::operator() @ 0x180339944 (_lambda_3de4f07030cca1b4333047b6ebe3019f_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033A3B0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007499C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802DD9A4 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x1802DDC4C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 */

__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  const char *v5; // r9
  int v6; // eax
  int LastError; // ebx
  int v8; // eax
  HWND v9; // rcx
  int v10; // eax
  int v11; // eax
  int *v12; // rcx
  __int64 v13; // rcx
  int *v14; // rcx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int *v21; // [rsp+20h] [rbp-39h]
  struct IItemCollection *v22; // [rsp+40h] [rbp-19h] BYREF
  int v23; // [rsp+48h] [rbp-11h] BYREF
  int *v24; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1h] BYREF
  __int64 v26; // [rsp+60h] [rbp+7h] BYREF
  HANDLE v27; // [rsp+68h] [rbp+Fh] BYREF
  HANDLE hObject; // [rsp+70h] [rbp+17h]
  int v29; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v22 = a1;
  *a3 = 0;
  v29 = 0;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hObject )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x129,
                  (unsigned int)"internal\\shell\\private\\inc\\dataaccesshelpers.h",
                  v5);
    goto LABEL_24;
  }
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1)(
         a1,
         &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9,
         &v26) < 0 )
  {
    v27 = hObject;
    v16 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(&v24, &v27);
    LastError = v16;
    if ( v16 < 0 )
    {
      v19 = (unsigned int)v16;
      v20 = 315LL;
      goto LABEL_39;
    }
    v17 = v25;
    v27 = v24;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
            &v25,
            &v22,
            &v27);
    LastError = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 316LL;
      goto LABEL_39;
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v26 + 24LL))(v26, hObject);
    LastError = v6;
    if ( v6 < 0 )
    {
      v19 = (unsigned int)v6;
      v20 = 311LL;
      goto LABEL_39;
    }
  }
  v23 = 0;
  v21 = &v23;
  v8 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 32LL))(
         a1,
         1LL,
         0LL,
         a3);
  LastError = v8;
  if ( v8 >= 0 )
  {
    while ( 1 )
    {
      if ( v23 )
        goto LABEL_12;
      SHProcessMessagesUntilEvent(v9, hObject, 0xFFFFFFFF);
      if ( v26 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v26 + 40LL))(v26, &v27);
        LastError = v10;
        if ( v10 < 0 )
        {
          v19 = (unsigned int)v10;
          v20 = 332LL;
          goto LABEL_39;
        }
        LastError = (int)v27;
        if ( (int)v27 < 0 )
        {
          v20 = 333LL;
          goto LABEL_38;
        }
      }
      else
      {
        LastError = v24[12];
        if ( LastError < 0 )
        {
          v20 = 338LL;
LABEL_38:
          v19 = (unsigned int)LastError;
          goto LABEL_39;
        }
      }
      v21 = &v23;
      v11 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 32LL))(
              a1,
              1LL,
              0LL,
              a3);
      LastError = v11;
      if ( v11 == -2147020590 )
        break;
      if ( v11 < 0 )
      {
        v19 = (unsigned int)v11;
        v20 = 349LL;
        goto LABEL_39;
      }
    }
    *a3 = 0;
LABEL_12:
    v12 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(int *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v13 = v25;
    }
    LastError = 0;
    goto LABEL_17;
  }
  v19 = (unsigned int)v8;
  v20 = 320LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"internal\\shell\\private\\inc\\dataaccesshelpers.h",
    (const char *)v19,
    (int)v21);
  v13 = v25;
LABEL_17:
  if ( v13 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(int *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v26 )
    (*(void (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v26 + 32LL))(v26, hObject);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_24:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)LastError;
}
