/*
 * XREFs of ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18038A1AC
 * Callers:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18038929C (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1800BE9B0 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801F981C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z @ 0x180387E18 (--$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z.c)
 *     ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x18038813C (-AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::InitializeContextMenuVerbs(
        CStorageProviderRootsCache *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  void *v10; // rcx
  unsigned __int16 **v11; // r8
  int v12; // eax
  void *v13; // rbx
  __int64 i; // rbx
  void *v16; // rcx
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v20; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 272);
  v18 = 0;
  *(_QWORD *)v20.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v20.Data4);
  if ( (int)StateRepoHelpers::LookupInPropertySet(
              a2,
              (struct IInspectable *)&stru_18058B848,
              (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (const struct _GUID *)v20.Data4) >= 0 )
  {
    *(_QWORD *)&v19.Data1 = 0LL;
    *(_QWORD *)&v20.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)v20.Data4,
                (struct IInspectable *)&stru_180580180,
                (const unsigned __int16 *)&GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                &v20) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      if ( (int)StateRepoHelpers::LookupInPropertySet(
                  *(StateRepoHelpers **)v20.Data4,
                  (struct IInspectable *)&stru_180580180,
                  (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  &v19) >= 0 )
      {
        v18 = 1;
        v17 = CStorageProviderRootsCache::AddContextMenuVerb(this, *(struct IInspectable **)&v19.Data1);
        v5 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x4AD,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_23;
        }
      }
    }
    else
    {
      *(_QWORD *)v19.Data4 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned __int8 *))(**(_QWORD **)&v20.Data1 + 304LL))(
             *(_QWORD *)&v20.Data1,
             &v18,
             v19.Data4);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x49A,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_19:
        v16 = *(void **)v19.Data4;
        *(_QWORD *)v19.Data4 = 0LL;
        CoTaskMemFree(v16);
LABEL_23:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        goto LABEL_16;
      }
      v6 = v18;
      v7 = 0LL;
      if ( v18 )
      {
        while ( 1 )
        {
          v8 = CStorageProviderRootsCache::AddContextMenuVerb(
                 this,
                 *(struct IInspectable **)(*(_QWORD *)v19.Data4 + 8 * v7));
          v5 = v8;
          if ( v8 < 0 )
            break;
          v6 = v18;
          v7 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v7 >= v18 )
            goto LABEL_8;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x4A7,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v8);
        for ( i = 0LL; (unsigned int)i < v18; i = (unsigned int)(i + 1) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v19.Data4 + 8 * i) + 16LL))(*(_QWORD *)(*(_QWORD *)v19.Data4 + 8 * i));
        goto LABEL_19;
      }
LABEL_8:
      v9 = 0LL;
      if ( v6 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v19.Data4 + 8 * v9) + 16LL))(*(_QWORD *)(*(_QWORD *)v19.Data4 + 8 * v9));
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < v18 );
      }
      v10 = *(void **)v19.Data4;
      *(_QWORD *)v19.Data4 = 0LL;
      CoTaskMemFree(v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  *(_QWORD *)&v19.Data1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v19,
    0LL);
  v12 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
          *(Windows::Internal::SyncRootHelpers **)this,
          (char **)&v19,
          v11);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4B2,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v12);
  v13 = *(void **)&v19.Data1;
  CloudFilesTelemetry::InitStateRepoVerbs<unsigned short *,unsigned int &>((LPCWSTR *)&v19, (__int64)&v18);
  v5 = 0;
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v20.Data4);
  return v5;
}
