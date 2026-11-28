/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18000B03C
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18002185C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     sub_180395218 @ 0x180395218 (sub_180395218.c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180395AB0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006C8EC (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18027DA00 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x18027DC2C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 */

__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  HANDLE EventW; // rdi
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  HWND v9; // rcx
  __int64 v11; // rdx
  BOOL *SecuritySet; // [rsp+20h] [rbp-50h]
  HANDLE v13; // [rsp+30h] [rbp-40h] BYREF
  struct IItemCollection *v14; // [rsp+38h] [rbp-38h] BYREF
  BOOL v15; // [rsp+40h] [rbp-30h] BYREF
  void *v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  int v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0;
  v19 = 0;
  v14 = a1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
    return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                           retaddr,
                           (void *)0x127,
                           (unsigned int)"shell\\inc\\dataaccesshelpers.h",
                           v6);
  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1)(
         a1,
         &GUID_e6a1f563_dde0_4f13_b195_fc0966be997b,
         &v17) < 0 )
  {
    v13 = EventW;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v16);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(&v16, &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      v11 = 306LL;
      goto LABEL_22;
    }
    v13 = v16;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v18);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
           &v18,
           &v14,
           &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      v11 = 307LL;
      goto LABEL_22;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v17 + 24LL))(v17, EventW);
    v8 = v7;
    if ( v7 < 0 )
    {
      v11 = 302LL;
      goto LABEL_22;
    }
  }
  v15 = 0;
  SecuritySet = &v15;
  v7 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 32LL))(
         a1,
         1LL,
         0LL,
         a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    while ( !v15 )
    {
      SHProcessMessagesUntilEvent(v9, EventW, 0xFFFFFFFF);
      SecuritySet = &v15;
      v7 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 32LL))(
             a1,
             1LL,
             0LL,
             a3);
      v8 = v7;
      if ( v7 == -2147020590 )
      {
        *a3 = 0;
        break;
      }
      if ( v7 < 0 )
      {
        v11 = 325LL;
        goto LABEL_22;
      }
    }
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v18);
    if ( v17 )
      (*(void (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v17 + 32LL))(v17, EventW);
    v8 = 0;
    goto LABEL_12;
  }
  v11 = 311LL;
LABEL_22:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\inc\\dataaccesshelpers.h",
    (const char *)(unsigned int)v7,
    (int)SecuritySet);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v16);
  if ( EventW != (HANDLE)-1LL )
    CloseHandle(EventW);
  return v8;
}
