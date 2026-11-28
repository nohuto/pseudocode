/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180281D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B4B70 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x180270F48 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x180282028 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180284EC8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180574138 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  enum PackageOrigin v12; // r15d
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  enum PackageOrigin bIgnoreCase; // [rsp+20h] [rbp-40h]
  enum PackageOrigin v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v22; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v26; // [rsp+98h] [rbp+38h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 **))a4->QueryService)(
         a4,
         &IID_IAppActivationRemediationInfo,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v22);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v20 = 0;
    v23 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v22 + 24))(v22, &v26);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64 *, enum PackageOrigin *))(*v22 + 32))(v22, &v19);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v11 = (__int64)v22;
        v12 = v19;
        v13 = *v22;
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v23);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(v13 + 40))(v11, v14);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64 *))(*v22 + 64))(v22, &v24);
          v8 = v9;
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v22 + 48))(v22, &v21);
            v8 = v9;
            if ( v9 >= 0 )
            {
              if ( (v26 & 0x10003) == 0 && (v26 & 0x80000) == 0 )
              {
                if ( CompareStringOrdinal((LPCWCH)a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
                  || a2 == -2147023636
                  || a2 == -2144927149 )
                {
                  v16 = MaybeShowActivationErrorPopupIfCritical(
                          a2,
                          v12,
                          a3,
                          (enum ACTIVATIONERROR_DISMISS_METHOD *)&v20);
                  v8 = v16;
                  if ( v16 == -2147009284 || v16 == -2147217664 || v16 == -2147217656 )
                    v8 = LaunchStoreForError(v16, v23, a3, v21, bIgnoreCase, v24);
                  goto LABEL_27;
                }
                if ( a2 == -2147009284 )
                {
                  v15 = AttemptStoreRepairAsync();
                  if ( v15 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x117,
                      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                      (const char *)(unsigned int)v15);
                }
              }
              v8 = a2;
LABEL_27:
              wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v23);
              goto LABEL_28;
            }
            v10 = 256LL;
          }
          else
          {
            v10 = 255LL;
          }
        }
        else
        {
          v10 = 254LL;
        }
      }
      else
      {
        v10 = 252LL;
      }
    }
    else
    {
      v10 = 251LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF0,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v7);
LABEL_28:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v22);
  return v8;
}
