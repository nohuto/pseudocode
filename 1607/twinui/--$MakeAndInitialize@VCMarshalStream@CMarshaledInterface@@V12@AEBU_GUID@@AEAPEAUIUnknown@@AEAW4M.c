/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800C2034
 * Callers:
 *     ??$?0U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@CMarshaledInterface@@QEAA@PEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@Z @ 0x18004C114 (--$-0U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Wind.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$?0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C059C (--$-0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180119030 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ?Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@PEAUISplashScreen@456@@Z @ 0x1801533E0 (-Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        Windows::Internal::ComTaskPool::TaskData ***a1,
        const IID *a2,
        IUnknown **a3,
        int *a4)
{
  Windows::Internal::ComTaskPool::TaskData **v4; // rbx
  _DWORD *v9; // rax
  volatile int *v10; // rdx
  _DWORD *v11; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v12; // rcx
  int v13; // edi
  IUnknown *v14; // rsi
  DWORD CurrentThreadId; // eax
  Windows::Internal::ComTaskPool::TaskData *v16; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v18; // rcx
  unsigned int (__fastcall *v19)(Windows::Internal::ComTaskPool::TaskData **, volatile int *); // rax
  Windows::Internal::ComTaskPool::TaskData *v21; // rcx
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    v12 = Microsoft::WRL::Details::ModuleBase::module_;
    v9[3] = 1;
    *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v12 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v12 + 8LL))(v12);
    *(_QWORD *)v11 = &CMarshaledInterface::CMarshalStream::`vftable';
    *((_QWORD *)v11 + 2) = 0LL;
    v11[6] = 2;
    *((_QWORD *)v11 + 4) = 0LL;
    v11[10] = 0;
    v4 = (Windows::Internal::ComTaskPool::TaskData **)v11;
    v13 = *a4;
    v14 = *a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_DWORD *)v4 + 6) = v13;
    *((_DWORD *)v4 + 10) = CurrentThreadId;
    if ( v13 == 2 )
    {
      v16 = v4[4];
      if ( v16 )
      {
        v4[4] = 0LL;
        (*(void (__fastcall **)(Windows::Internal::ComTaskPool::TaskData *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      AgileReference = 0;
      if ( v14 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, v14, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v18 = ppAgileReference;
        }
        else
        {
          v18 = (IAgileReference *)v4[4];
          v4[4] = (Windows::Internal::ComTaskPool::TaskData *)ppAgileReference;
        }
        if ( v18 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v18->Release)(v18);
        }
      }
    }
    else
    {
      v21 = v4[2];
      if ( v21 )
      {
        v4[2] = 0LL;
        (*(void (__fastcall **)(Windows::Internal::ComTaskPool::TaskData *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      AgileReference = CoMarshalInterThreadInterfaceInStream(a2, v14, (LPSTREAM *)v4 + 2);
    }
    if ( AgileReference >= 0 )
    {
      (*((void (__fastcall **)(Windows::Internal::ComTaskPool::TaskData **))*v4 + 1))(v4);
      AgileReference = 0;
      *a1 = v4;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  if ( v4 )
  {
    v19 = (unsigned int (__fastcall *)(Windows::Internal::ComTaskPool::TaskData **, volatile int *))*((_QWORD *)*v4 + 2);
    if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v10);
    else
      ((void (__fastcall *)(Windows::Internal::ComTaskPool::TaskData **))v19)(v4);
  }
  return (unsigned int)AgileReference;
}
