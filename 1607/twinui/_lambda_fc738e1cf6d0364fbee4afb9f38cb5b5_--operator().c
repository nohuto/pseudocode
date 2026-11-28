/*
 * XREFs of _lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_::operator() @ 0x1801294F0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801294E0 (-Run@-$CTaskWrapper@V_lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801138C8 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorT.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180113B14 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_::operator()(__int64 a1)
{
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rcx
  void *v5; // rcx
  int v7; // eax
  __int64 v8; // rdx
  _BYTE v9[16]; // [rsp+48h] [rbp-9h] BYREF
  void *Block; // [rsp+58h] [rbp+7h]
  char v11; // [rsp+60h] [rbp+Fh]
  _BYTE v12[24]; // [rsp+68h] [rbp+17h] BYREF
  int v13; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v15; // [rsp+B8h] [rbp+67h] BYREF
  void *v16; // [rsp+C0h] [rbp+6Fh] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 40,
    (__int64)v9);
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_10;
  }
  v16 = 0LL;
  if ( !*(_QWORD *)(a1 + 32)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16),
        v7 = CMarshaledInterface::_Unmarshal(
               (SizeConversionViewInfo **)(a1 + 32),
               &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
               &v16,
               1),
        v2 = v7,
        v7 >= 0) )
  {
    v15 = 0LL;
    v3 = CoreQueryWindowService(
           *(_QWORD *)a1,
           &GUID_db37659c_5741_4985_a443_dda995e92f5f,
           &GUID_c1635471_1417_4750_811f_a6122953c5a3,
           &v15);
    v2 = v3;
    if ( v3 < 0 )
    {
      v8 = 198LL;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *))(*(_QWORD *)v15 + 48LL))(
             v15,
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 24),
             v16);
      v2 = v3;
      if ( v3 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 40);
        v2 = 0;
        goto LABEL_6;
      }
      v8 = 199LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
LABEL_6:
    v4 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC2,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)(unsigned int)v7);
LABEL_8:
  v5 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_10:
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  if ( v11 )
  {
    free_0(Block);
    v11 = 0;
  }
  Block = 0LL;
  return (unsigned int)v2;
}
