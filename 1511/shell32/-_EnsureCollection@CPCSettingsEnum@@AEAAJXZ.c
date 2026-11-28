/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18002185C
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x180021284 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180021768 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18000B03C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18027DA00 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x18027DC2C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18027F6D0 (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  unsigned int *v1; // r12
  signed int CountOnBackgroundThread; // esi
  void *v5; // r15
  signed int LastError; // eax
  BOOL v7; // eax
  DWORD v8; // eax
  signed int Error; // eax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  BOOL v11; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v12[4]; // [rsp+3Ch] [rbp-34h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  HANDLE Event; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v1 = (unsigned int *)((char *)this + 104);
  CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, BOOL *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                              *((_QWORD *)this + 9),
                              1LL,
                              0LL,
                              (char *)this + 104,
                              &v11,
                              v12);
  if ( CountOnBackgroundThread < 0 || v11 )
    return (unsigned int)CountOnBackgroundThread;
  IUnknown_SetSite(*((IUnknown **)this + 9), *((IUnknown **)this + 4));
  if ( *((_DWORD *)this + 13) != 1 )
  {
    CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(
                                *((struct IItemCollection **)this + 9),
                                0LL,
                                v1);
    goto LABEL_5;
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v5 = Event;
  if ( Event == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    CountOnBackgroundThread = LastError;
    if ( LastError > 0 )
      CountOnBackgroundThread = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    CountOnBackgroundThread = 0;
  }
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_30;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v13);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
                              &v13,
                              &Event);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_28;
  v14 = 0LL;
  v16 = v13;
  v10 = *((_QWORD *)this + 9);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v14);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
                              &v14,
                              &v10,
                              &v16);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_27;
  v7 = 0;
  v11 = 0;
  while ( !v7 && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
  {
    v8 = WaitForSingleObject(v5, 0x1F4u);
    if ( v8 == 258 )
    {
      Error = CPCSettingsEnum::_RealizeCollection(this);
LABEL_21:
      CountOnBackgroundThread = Error;
      goto LABEL_22;
    }
    if ( v8 == -1 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_21;
    }
LABEL_22:
    if ( CountOnBackgroundThread < 0 )
      break;
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *, BOOL *, _BYTE *, __int64))(**((_QWORD **)this + 9) + 32LL))(
                                *((_QWORD *)this + 9),
                                1LL,
                                0LL,
                                &v16,
                                &v11,
                                v12,
                                v10);
    if ( CountOnBackgroundThread < 0 )
      break;
    v7 = v11;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
LABEL_27:
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v14);
LABEL_28:
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v13);
  if ( CountOnBackgroundThread >= 0 )
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *, BOOL *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                                *((_QWORD *)this + 9),
                                1LL,
                                0LL,
                                v1,
                                &v11,
                                v12);
LABEL_30:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&Event);
LABEL_5:
  IUnknown_SetSite(*((IUnknown **)this + 9), 0LL);
  return (unsigned int)CountOnBackgroundThread;
}
