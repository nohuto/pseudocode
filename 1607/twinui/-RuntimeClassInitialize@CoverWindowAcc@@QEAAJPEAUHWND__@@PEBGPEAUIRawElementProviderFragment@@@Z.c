/*
 * XREFs of ?RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z @ 0x180036450
 * Callers:
 *     ??$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Details@WRL@Microsoft@@YAJPEAPEAVCoverWindowAcc@@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Z @ 0x180035DE8 (--$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragmen.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UICoverWindowAcc@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoverWindowAcc@@@WRL@Microsoft@@@Details@12@@Z @ 0x180035D8C (--$As@UICoverWindowAcc@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x180035E98 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x180197B7C (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::RuntimeClassInitialize(
        CoverWindowAcc *this,
        HWND a2,
        const unsigned __int16 *a3,
        IRawElementProviderSimple *a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  LANGID ThreadUILanguage_0; // ax
  int v12; // eax
  const unsigned __int16 *v13; // rbx
  const unsigned __int16 *v14; // r14
  bool v15; // r12
  int Instance; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-10h]
  int v23; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  IRawElementProviderSimple *pProvider; // [rsp+60h] [rbp+30h] BYREF

  if ( *((IRawElementProviderSimple **)this + 5) != a4 )
  {
    pProvider = a4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&pProvider);
    v8 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a4;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *((_QWORD *)this + 12) = a2;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char *)this + 72,
         a3,
         -1LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v9,
      v22);
  }
  else
  {
    if ( *((_QWORD *)this + 5) )
      return 0LL;
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v12 = IsBiDiLocale(ThreadUILanguage_0);
    v13 = L"TabletModeCoverWindow_EdgeActionCenter";
    v14 = L"TabletModeCoverWindow_EdgeSwitch";
    v15 = v12 != 0;
    pProvider = 0LL;
    if ( !v12 )
      v13 = L"TabletModeCoverWindow_EdgeSwitch";
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 v13,
                 (struct IRawElementProviderFragment *)this + 1,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&pProvider);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v21 = 92LL;
    }
    else
    {
      Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&pProvider,
                   (__int64 *)this + 6);
      v10 = Instance;
      if ( Instance < 0 )
      {
        v21 = 93LL;
      }
      else
      {
        v17 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E,
            (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
            (const char *)(unsigned int)v17,
            v23);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
        Instance = CoverWindowAcc_CreateInstance(
                     0LL,
                     L"TabletModeCoverWindow_EdgeTop",
                     (struct IRawElementProviderFragment *)this + 1,
                     &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                     (void **)&pProvider);
        v10 = Instance;
        if ( Instance < 0 )
        {
          v21 = 96LL;
        }
        else
        {
          Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
                       (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&pProvider,
                       (__int64 *)this + 7);
          v10 = Instance;
          if ( Instance < 0 )
          {
            v21 = 97LL;
          }
          else
          {
            v18 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x62,
                (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
                (const char *)(unsigned int)v18,
                v23);
            if ( !v15 )
              v14 = L"TabletModeCoverWindow_EdgeActionCenter";
            Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
            Instance = CoverWindowAcc_CreateInstance(
                         0LL,
                         v14,
                         (struct IRawElementProviderFragment *)this + 1,
                         &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                         (void **)&pProvider);
            v10 = Instance;
            if ( Instance < 0 )
            {
              v21 = 100LL;
            }
            else
            {
              Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
                           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&pProvider,
                           (__int64 *)this + 8);
              v10 = Instance;
              if ( Instance >= 0 )
              {
                v19 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
                if ( v19 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x66,
                    (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
                    (const char *)(unsigned int)v19,
                    v23);
                (*(void (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
                Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
                return 0LL;
              }
              v21 = 101LL;
            }
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)Instance,
      v23);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
  }
  return v10;
}
