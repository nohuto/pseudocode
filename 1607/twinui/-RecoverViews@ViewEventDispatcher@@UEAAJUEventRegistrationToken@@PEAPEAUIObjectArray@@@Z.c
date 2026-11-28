/*
 * XREFs of ?RecoverViews@ViewEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z @ 0x180120560
 * Callers:
 *     ?_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180076F9C (-_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z.c)
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D3E3C (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18018A11C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ViewEventDispatcher::RecoverViews(
        ViewEventDispatcher *this,
        struct EventRegistrationToken a2,
        struct IObjectArray **a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r13
  struct IObjectArray *v13; // rax
  _QWORD *v15; // r14
  __int64 v16; // rcx
  int v17; // eax
  UINT32 StringLen; // r14d
  const WCHAR *StringRawBuffer; // rsi
  UINT32 v20; // edi
  const WCHAR *v21; // rax
  int v22; // eax
  void *v23; // r8
  int v24; // esi
  __int64 v25; // rdx
  __int64 *v26; // rcx
  int v27; // eax
  __int64 v28; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v29; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v30[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v31; // [rsp+48h] [rbp-20h]
  _QWORD *v32; // [rsp+50h] [rbp-18h] BYREF
  char v33; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  __int64 v35; // [rsp+B0h] [rbp+48h] BYREF
  __int64 value; // [rsp+B8h] [rbp+50h]
  void *v37; // [rsp+C0h] [rbp+58h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+60h] BYREF

  value = a2.value;
  v31 = -2LL;
  *a3 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
    (CAutoSRWExclusiveLock *)v30,
    (ViewEventDispatcher *)((char *)this + 176));
  if ( *((_BYTE *)this + 184) )
  {
    v11 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x528,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)0x8007139FLL);
  }
  else
  {
    v28 = 0LL;
    v5 = 0LL;
    if ( !*((_QWORD *)this + 28) )
      goto LABEL_34;
    v6 = *((_QWORD *)this + 27);
    while ( *(_QWORD *)(*(_QWORD *)v6 + 40LL) != value )
    {
      ++v5;
      v6 += 8LL;
      if ( v5 >= *((_QWORD *)this + 28) )
        goto LABEL_34;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v28, (_QWORD *)(*((_QWORD *)this + 27) + 8 * v5));
    v7 = v28;
    if ( v28 )
    {
      v37 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v37);
      v10 = CEnumerableObjectCollection::CreateInstance(v9, v8, &v37);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x53B,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v10);
      }
      else
      {
        v12 = *((_QWORD *)this + 36);
        if ( v12 )
        {
          v15 = (_QWORD *)((char *)this + 280);
          while ( 1 )
          {
            string = 0LL;
            v16 = *(_QWORD *)(*v15 + 8 * v12 - 8);
            v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 64LL))(v16, &string);
            v11 = v17;
            if ( v17 < 0 )
              break;
            StringLen = WindowsGetStringLen(*(HSTRING *)(v7 + 16));
            StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v7 + 16), 0LL);
            v20 = WindowsGetStringLen(string);
            v21 = WindowsGetStringRawBuffer(string, 0LL);
            v22 = CompareStringOrdinal(v21, v20, StringRawBuffer, StringLen, 0);
            v15 = (_QWORD *)((char *)this + 280);
            if ( v22 == 2 )
            {
              v35 = *(_QWORD *)(*v15 + 8 * v12 - 8);
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v35);
              CTSimpleArray<Microsoft::WRL::ComPtr<IViewWrapperInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IViewWrapperInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IViewWrapperInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IViewWrapperInternal>>>::RemoveAt(
                (char *)this + 280,
                v12 - 1);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 160LL))(v35, v7 + 8);
              v29 = &v35;
              wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v32, &v29);
              v24 = 0;
              v25 = *((_QWORD *)this + 32);
              if ( v25 != *((_QWORD *)this + 34)
                || (v24 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                            (__int64)this + 248,
                            v25 + 1,
                            v23),
                    v24 >= 0) )
              {
                v26 = (__int64 *)(*((_QWORD *)this + 31) + 8 * (*((_QWORD *)this + 32))++);
                if ( v26 )
                {
                  *v26 = v35;
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v26);
                }
              }
              if ( v24 >= 0 )
              {
                v27 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v37 + 40LL))(v37, v35);
                if ( v27 >= 0 )
                {
                  v33 = 0;
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x55A,
                    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
                    (const char *)(unsigned int)v27);
                  CTSimpleArray<Microsoft::WRL::ComPtr<IViewWrapperInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IViewWrapperInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IViewWrapperInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IViewWrapperInternal>>>::RemoveAt(
                    (char *)this + 248,
                    *((_QWORD *)this + 32) - 1LL);
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x558,
                  (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
                  (const char *)(unsigned int)v24);
              }
              if ( v33 )
              {
                v33 = 0;
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v32 + 120LL))(*v32, 0LL);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
            }
            Windows::Internal::String::~String((Windows::Internal::String *)&string);
            if ( !--v12 )
              goto LABEL_10;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x543,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
            (const char *)(unsigned int)v17);
          Windows::Internal::String::~String((Windows::Internal::String *)&string);
        }
        else
        {
LABEL_10:
          v13 = (struct IObjectArray *)v37;
          v37 = 0LL;
          *a3 = v13;
          v11 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v37);
    }
    else
    {
LABEL_34:
      v11 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x535,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)0x80070490LL);
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v28);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v30);
  return v11;
}
