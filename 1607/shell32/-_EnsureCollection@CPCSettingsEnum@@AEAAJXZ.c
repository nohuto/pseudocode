/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18000AC1C
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18000A698 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x18000AB2C (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1800098E8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCDeferredCollectionNotifier@@@WRL@Microsoft@@@012@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802DDA68 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnk_ea_1802DDA68.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x1802DDC4C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802DF550 (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  int CountOnBackgroundThread; // ebx
  HANDLE Event; // rax
  int v5; // eax
  DWORD v6; // eax
  int Error; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v12[4]; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  HANDLE hHandle; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                              *((_QWORD *)this + 9),
                              1LL,
                              0LL,
                              (char *)this + 104,
                              &v11,
                              v12);
  if ( CountOnBackgroundThread < 0 || v11 == 1 )
    return (unsigned int)CountOnBackgroundThread;
  IUnknown_SetSite(*((IUnknown **)this + 9), *((IUnknown **)this + 4));
  if ( *((_DWORD *)this + 13) != 1 )
  {
    CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(
                                *((struct IItemCollection **)this + 9),
                                0LL,
                                (unsigned int *)this + 26);
    goto LABEL_5;
  }
  hHandle = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  CountOnBackgroundThread = ResultFromWin32Handle(Event, &hHandle);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_29;
  v13 = 0LL;
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
                              &v13,
                              &hHandle);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_25;
  v15 = 0LL;
  v16 = v13;
  v10 = *((_QWORD *)this + 9);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
                              &v15,
                              &v10,
                              &v16);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_23;
  v5 = 0;
  v11 = 0;
  while ( !v5 && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
  {
    v6 = WaitForSingleObject(hHandle, 0x1F4u);
    if ( v6 == 258 )
    {
      Error = CPCSettingsEnum::_RealizeCollection(this);
LABEL_17:
      CountOnBackgroundThread = Error;
      goto LABEL_18;
    }
    if ( v6 == -1 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_17;
    }
LABEL_18:
    if ( CountOnBackgroundThread < 0 )
      break;
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *, int *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                                *((_QWORD *)this + 9),
                                1LL,
                                0LL,
                                &v16,
                                &v11,
                                v12);
    if ( CountOnBackgroundThread < 0 )
      break;
    v5 = v11;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
LABEL_23:
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_25:
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( CountOnBackgroundThread >= 0 )
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                                *((_QWORD *)this + 9),
                                1LL,
                                0LL,
                                (char *)this + 104,
                                &v11,
                                v12);
LABEL_29:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hHandle);
LABEL_5:
  IUnknown_SetSite(*((IUnknown **)this + 9), 0LL);
  return (unsigned int)CountOnBackgroundThread;
}
