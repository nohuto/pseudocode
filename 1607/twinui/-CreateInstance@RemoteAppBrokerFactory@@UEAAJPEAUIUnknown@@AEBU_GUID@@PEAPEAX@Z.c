/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B1020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180030088 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1804B0DBC (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteA.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x1804B0E90 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RemoteAppBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v11; // rax
  int CallingProcessType; // eax
  _QWORD *v13; // rbx
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  RemoteAppImmersiveIconBroker **v19; // rbx
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v22; // [rsp+48h] [rbp+20h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 37LL;
LABEL_3:
    v9 = (unsigned int)v7;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)v9);
    return (unsigned int)v7;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    v8 = 41LL;
    goto LABEL_3;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
  if ( !v11 )
  {
    CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v22, 0LL);
    v7 = CallingProcessType;
    if ( CallingProcessType >= 0 )
    {
      if ( (_DWORD)v22 != 2 )
      {
        v7 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)0x80070005LL);
LABEL_16:
        v8 = 48LL;
        goto LABEL_3;
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)(unsigned int)CallingProcessType);
    }
    if ( v7 < 0 )
      goto LABEL_16;
    v13 = (_QWORD *)((char *)this + 16);
    if ( !*((_QWORD *)this + 2) )
    {
      v22 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *>(
              (__int64 **)this + 2,
              &v22);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 53LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v14);
        return v15;
      }
    }
    v17 = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v13)(*v13, a3, a4);
    v7 = v17;
    if ( v17 < 0 )
    {
      v9 = (unsigned int)v17;
      v8 = 55LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
    v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
  if ( !v18 )
  {
    v19 = (RemoteAppImmersiveIconBroker **)((char *)this + 24);
    if ( !*((_QWORD *)this + 3) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker>(v19);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 61LL;
        goto LABEL_20;
      }
    }
    v20 = (**(__int64 (__fastcall ***)(RemoteAppImmersiveIconBroker *, const struct _GUID *, void **))*v19)(
            *v19,
            a3,
            a4);
    v7 = v20;
    if ( v20 < 0 )
    {
      v9 = (unsigned int)v20;
      v8 = 63LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return 2147500034LL;
}
