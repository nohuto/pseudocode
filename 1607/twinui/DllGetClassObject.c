/*
 * XREFs of DllGetClassObject @ 0x18015DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x18015C948 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18015DD70 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180277BF0 (--$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  __int64 v4; // rax
  __int64 v7; // rax
  char *v8; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v9)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  const struct _GUID **v10; // rbx
  const struct _GUID **v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  const struct _GUID *v15; // r9
  unsigned int v16; // eax
  int v17; // edx
  struct IUnknown **v18; // [rsp+28h] [rbp-20h]
  int v19; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_ActionExecutionBroker.Data1;
  if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_ActionExecutionBroker.Data1 )
    v4 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_ActionExecutionBroker.Data4;
  if ( v4 )
  {
    if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`local static guard' & 1) == 0 )
    {
      Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module;
      `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`local static guard' |= 1u;
      `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module = &Microsoft::WRL::Details::DefaultModule<1>::`vftable';
      atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`dynamic atexit destructor for 'module'');
    }
    *ppv = 0LL;
    v7 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module;
    if ( *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module + 32LL) == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    {
      v8 = (char *)&_pobjectentryfirst;
    }
    else
    {
      v8 = (char *)(*(__int64 (__fastcall **)(void *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module
                                                     + 32LL))(&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module);
      v7 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module;
    }
    v9 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v7 + 40);
    v10 = (const struct _GUID **)(v8 + 8);
    if ( v9 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
      v11 = (const struct _GUID **)&_pobjectentrymid;
    else
      v11 = (const struct _GUID **)v9((Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module);
    if ( v10 >= v11 )
    {
      return -2147221231;
    }
    else
    {
      while ( 1 )
      {
        if ( *v10 )
        {
          v12 = *(_QWORD **)(*v10)->Data4;
          v13 = *v12 - *(_QWORD *)&rclsid->Data1;
          if ( *v12 == *(_QWORD *)&rclsid->Data1 )
            v13 = v12[1] - *(_QWORD *)rclsid->Data4;
          if ( !v13 )
            break;
        }
        if ( ++v10 >= v11 )
          return -2147221231;
      }
      v15 = *v10;
      v19 = 1;
      return Microsoft::WRL::Details::GetCacheEntry(
               (Microsoft::WRL::Details *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::module,
               (struct Microsoft::WRL::Details::ModuleBase *)&v19,
               &riid->Data1,
               v15,
               (const struct Microsoft::WRL::Details::CreatorMap *)ppv,
               v18);
    }
  }
  else
  {
    v16 = (unsigned int)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
    return Microsoft::WRL::Details::GetClassObject<5>(v16, v17, (_DWORD)rclsid, (_DWORD)riid, (__int64)ppv);
  }
}
