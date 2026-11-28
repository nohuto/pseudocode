/*
 * XREFs of ?TryBack@ViewWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@Z @ 0x18004C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800B4CF8 (--4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewWrapperBase::TryBack(__int64 a1, IUnknown *a2)
{
  HRESULT AgileReference; // ebx
  IAgileReference *v5; // rcx
  int v6; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+10h] BYREF
  IAgileReference *v12; // [rsp+50h] [rbp+20h] BYREF

  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 120LL))(a1 - 8) )
  {
    AgileReference = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x436,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
      (const char *)0x80004001LL,
      -2);
    return (unsigned int)AgileReference;
  }
  v12 = 0LL;
  if ( !a2 )
    goto LABEL_8;
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_5513b266_45bf_55ad_84c4_da298a5f3e73,
                     a2,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v5 = ppAgileReference;
  }
  else
  {
    v12 = ppAgileReference;
    v5 = 0LL;
  }
  if ( v5 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v5->Release)(v5);
  }
  if ( AgileReference >= 0 )
  {
LABEL_8:
    wil::srwlock::lock_exclusive(a1 + 136, &ppAgileReference);
    if ( *(_QWORD *)(a1 + 152) )
    {
      if ( *(_BYTE *)(a1 + 324) )
      {
        AgileReference = -2147483638;
        v8 = 1093LL;
LABEL_26:
        v9 = (unsigned int)AgileReference;
        goto LABEL_27;
      }
      if ( *(_DWORD *)(a1 + 224) == 4 && *(_DWORD *)(a1 + 228) == 4 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 128) + 424LL) + 104LL))(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 424LL));
        AgileReference = v6;
        if ( v6 >= 0 )
        {
          *(_BYTE *)(a1 + 324) = 1;
          AgileGitPtr::operator=(a1 + 328, &v12);
          if ( ppAgileReference )
            ReleaseSRWLockExclusive((PSRWLOCK)ppAgileReference);
          AgileReference = 0;
          goto LABEL_16;
        }
        v9 = (unsigned int)v6;
        v8 = 1108LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
          (const char *)v9,
          -2);
        if ( ppAgileReference )
          ReleaseSRWLockExclusive((PSRWLOCK)ppAgileReference);
        goto LABEL_16;
      }
      v8 = 1105LL;
    }
    else
    {
      v8 = 1090LL;
    }
    AgileReference = -2147019873;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43D,
    (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
    (const char *)(unsigned int)AgileReference,
    -2);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)AgileReference;
}
