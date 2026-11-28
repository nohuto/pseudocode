/*
 * XREFs of ?AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180009D10
 * Callers:
 *     _lambda_b97f6338922ac33e763b003ae07478e0_::operator() @ 0x18000A278 (_lambda_b97f6338922ac33e763b003ae07478e0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAXXZ @ 0x180009D8C (-RemoveAll@-$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCacheEntr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x18052AC00 (-HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z.c)
 */

__int64 __fastcall ScreenManager::AppLayoutChanged(
        ScreenManager *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  char v5; // al
  char v6; // r15
  int v7; // ebx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rbx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v19; // [rsp+60h] [rbp+40h] BYREF
  __int64 v20; // [rsp+68h] [rbp+48h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, struct IImmersiveMonitor *))(*(_QWORD *)a3 + 80LL))(
         a3,
         a2);
  if ( (v5 & 0x10) != 0 )
  {
    v9 = ScreenManager::HandleAppToAppLayoutChange((ScreenManager *)((char *)this - 16), a3, (bool *)&v19);
    v7 = v9;
    if ( v9 >= 0 )
    {
      if ( (_BYTE)v19 )
        return 0LL;
      goto LABEL_7;
    }
    v10 = (unsigned int)v9;
    v11 = 201LL;
    goto LABEL_12;
  }
  if ( v5 < 0 )
    return 0LL;
  v6 = 0;
  if ( !*((_QWORD *)this + 34) )
    goto LABEL_4;
  v12 = *((_QWORD *)this + 33);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v13 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, &v19);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
      (const char *)(unsigned int)v13,
      savedregs);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_5;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v15 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v20);
  v7 = v15;
  if ( v15 < 0 )
  {
    v14 = 292LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
      (const char *)(unsigned int)v15,
      savedregs);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_19;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v12 + 8) + 184LL))(
         *(_QWORD *)(v12 + 8),
         v19,
         3LL)
    && (*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 184LL))(v20, v19, 4LL) )
  {
    v16 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v12 + 8));
    v15 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v16 + 176LL))(
            v16,
            &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
            v12 + 8);
    v7 = v15;
    if ( v15 < 0 )
    {
      v14 = 300LL;
      goto LABEL_18;
    }
    v6 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_4:
  v7 = 0;
LABEL_5:
  if ( v7 >= 0 )
  {
    if ( !v6 )
LABEL_7:
      CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAll((char *)this + 264);
    return 0LL;
  }
  v10 = (unsigned int)v7;
  v11 = 217LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
    (const char *)v10,
    savedregs);
  return (unsigned int)v7;
}
