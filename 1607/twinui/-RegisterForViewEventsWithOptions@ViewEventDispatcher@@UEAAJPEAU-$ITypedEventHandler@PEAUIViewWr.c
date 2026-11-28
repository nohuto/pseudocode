/*
 * XREFs of ?RegisterForViewEventsWithOptions@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1W4ViewEventRegistrationFlags@ViewManagerInterop@Desktop@Shell@Internal@4@PEAUEventRegistrationToken@@@Z @ 0x180121090
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6810 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$CreateRefCountedObj@UViewEventRegistration@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@XZ @ 0x18017BFD8 (--$CreateRefCountedObj@UViewEventRegistration@@@@YA-AV-$ComPtr@V-$CRefCountedObject@UViewEventRe.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 ViewEventDispatcher::RegisterForViewEventsWithOptions(RTL_SRWLOCK *a1, IUnknown *a2, ...)
{
  __int64 v4; // rbx
  HSTRING *v5; // r14
  int v6; // eax
  int AgileReference; // esi
  int v8; // eax
  __int64 v9; // rcx
  IAgileReference *v10; // rcx
  RTL_SRWLOCK *v11; // rdi
  __int64 v12; // r12
  UINT32 StringLen; // r15d
  const WCHAR *StringRawBuffer; // r14
  UINT32 v15; // esi
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  void *v18; // r8
  RTL_SRWLOCK *v19; // r13
  PVOID Ptr; // rdx
  IAgileReference **v21; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v27[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  HSTRING v29; // [rsp+A0h] [rbp+50h] BYREF
  va_list va; // [rsp+A0h] [rbp+50h]
  HSTRING v31; // [rsp+A8h] [rbp+58h] BYREF
  va_list va1; // [rsp+A8h] [rbp+58h]
  __int64 v33; // [rsp+B0h] [rbp+60h]
  _QWORD *v34; // [rsp+B8h] [rbp+68h]
  va_list va2; // [rsp+C0h] [rbp+70h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v29 = va_arg(va1, HSTRING);
  va_copy(va2, va1);
  v31 = va_arg(va2, HSTRING);
  v33 = va_arg(va2, _QWORD);
  v34 = va_arg(va2, _QWORD *);
  v27[1] = -2LL;
  CreateRefCountedObj<ViewEventRegistration>(v27);
  v4 = v27[0];
  if ( !v27[0] )
  {
    AgileReference = -2147024882;
    v23 = 1242LL;
LABEL_36:
    v24 = (unsigned int)AgileReference;
    goto LABEL_37;
  }
  v5 = (HSTRING *)(v27[0] + 8LL);
  v6 = Windows::Internal::String::Initialize((Windows::Internal::String *)(v27[0] + 8LL), (HSTRING *)va);
  AgileReference = v6;
  if ( v6 < 0 )
  {
    v24 = (unsigned int)v6;
    v23 = 1243LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v24);
    goto LABEL_28;
  }
  v8 = Windows::Internal::String::Initialize((Windows::Internal::String *)(v4 + 16), (HSTRING *)va1);
  AgileReference = v8;
  if ( v8 < 0 )
  {
    v24 = (unsigned int)v8;
    v23 = 1244LL;
    goto LABEL_37;
  }
  *(_DWORD *)(v4 + 24) = v33;
  v9 = *(_QWORD *)(v4 + 32);
  if ( v9 )
  {
    *(_QWORD *)(v4 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( a2 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_3b7e1993_49f6_5542_9fa5_abbac32e879f,
                       a2,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = *(IAgileReference **)(v4 + 32);
      *(_QWORD *)(v4 + 32) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference < 0 )
    {
      v23 = 1246LL;
      goto LABEL_36;
    }
  }
  v11 = a1 + 23;
  v27[2] = a1 + 23;
  AcquireSRWLockExclusive(a1 + 23);
  v12 = 0LL;
  if ( a1[29].Ptr )
  {
    while ( 1 )
    {
      StringLen = WindowsGetStringLen(*v5);
      StringRawBuffer = WindowsGetStringRawBuffer(*v5, 0LL);
      v15 = WindowsGetStringLen(*(HSTRING *)(*((_QWORD *)a1[28].Ptr + v12) + 8LL));
      v16 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)a1[28].Ptr + v12) + 8LL), 0LL);
      if ( CompareStringOrdinal(v16, v15, StringRawBuffer, StringLen, 1) == 2 )
      {
        if ( WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)a1[28].Ptr + v12) + 16LL)) )
          break;
        if ( WindowsIsStringEmpty(*(HSTRING *)(v4 + 16)) )
          break;
        v17 = *((_QWORD *)a1[28].Ptr + v12);
        LODWORD(ppAgileReference) = 0;
        WindowsCompareStringOrdinal(*(HSTRING *)(v17 + 16), *(HSTRING *)(v4 + 16), (INT32 *)&ppAgileReference);
        if ( !(_DWORD)ppAgileReference )
          break;
      }
      if ( (PVOID)++v12 >= a1[29].Ptr )
        goto LABEL_20;
      v5 = (HSTRING *)(v4 + 8);
    }
    AgileReference = -2147024809;
    v25 = 1275LL;
  }
  else
  {
LABEL_20:
    *(RTL_SRWLOCK *)(v4 + 40) = a1[27];
    ++a1[27].Ptr;
    ppAgileReference = (IAgileReference *)v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ppAgileReference);
    v19 = a1 + 28;
    AgileReference = 0;
    Ptr = v19[1].Ptr;
    if ( Ptr != v19[3].Ptr
      || (AgileReference = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                             (__int64)v19,
                             (unsigned __int64)Ptr + 1,
                             v18),
          AgileReference >= 0) )
    {
      v21 = (IAgileReference **)((char *)v19->Ptr + 8 * (__int64)v19[1].Ptr++);
      if ( v21 )
      {
        *v21 = 0LL;
        if ( v21 != &ppAgileReference )
        {
          *v21 = (IAgileReference *)v4;
          ppAgileReference = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&ppAgileReference);
    if ( AgileReference >= 0 )
    {
      *v34 = *(_QWORD *)(v4 + 40);
      AgileReference = 0;
      goto LABEL_26;
    }
    v25 = 1281LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const char *)(unsigned int)AgileReference);
LABEL_26:
  if ( v11 )
    ReleaseSRWLockExclusive(v11);
LABEL_28:
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(v27);
  return (unsigned int)AgileReference;
}
