/*
 * XREFs of ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x18010DF40
 * Callers:
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     SHGetUserSid @ 0x1800A915C (SHGetUserSid.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800BB7C8 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BB954 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BBAF8 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NXZ @ 0x18010E1C4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefau_ea_18010E1C4.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019605C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180196074 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801A7744 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     IsLocalSystem @ 0x180241C18 (IsLocalSystem.c)
 */

void __fastcall DefaultAssocTelemetry::SetDefaultProgram::StartActivity(
        DefaultAssocTelemetry::SetDefaultProgram *this,
        const unsigned __int16 *a2,
        char a3)
{
  char v6; // di
  LPWSTR *v7; // rax
  void *v8; // rcx
  __int64 v9; // rcx
  const struct _TlgProvider_t *v10; // rax
  const struct _TlgProvider_t *v11; // r14
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  const GUID *v14; // rcx
  __int64 v15; // rcx
  const struct _TlgProvider_t *v16; // rax
  const struct _TlgProvider_t *v17; // rdi
  __int64 v18; // r8
  const GUID *v19; // rcx
  char v20; // [rsp+30h] [rbp-59h] BYREF
  char v21; // [rsp+31h] [rbp-58h] BYREF
  _BYTE v22[2]; // [rsp+32h] [rbp-57h] BYREF
  DWORD v23; // [rsp+34h] [rbp-55h] BYREF
  __int64 v24; // [rsp+38h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  DWORD *v26; // [rsp+60h] [rbp-29h]
  __int64 v27; // [rsp+68h] [rbp-21h]
  char *v28; // [rsp+70h] [rbp-19h]
  __int64 v29; // [rsp+78h] [rbp-11h]
  char *v30; // [rsp+80h] [rbp-9h]
  __int64 v31; // [rsp+88h] [rbp-1h]
  _BYTE v32[16]; // [rsp+90h] [rbp+7h] BYREF
  char *v33; // [rsp+A0h] [rbp+17h]
  __int64 v34; // [rsp+A8h] [rbp+1Fh]

  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled() )
  {
    v24 = 0LL;
    v6 = 0;
    v7 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v24);
    if ( (int)SHGetUserSid(v8, v7) >= 0 )
      v6 = ((unsigned __int8)IsLocalSystem(v24) != 0) + 1;
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v10 = DefaultAssocLogging::Provider(v9);
    v11 = v10;
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v27 = 4LL;
      v23 = CurrentThreadId;
      v20 = 1;
      v26 = &v23;
      v28 = &v20;
      v30 = &v21;
      v29 = 1LL;
      v21 = a3;
      v31 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, a2);
      v22[0] = v6;
      v33 = v22;
      v34 = 1LL;
      v13 = *((_QWORD *)this + 6);
      if ( !*(_BYTE *)(v13 + 4) || _TlgGuidIsZero((const struct _GUID *)(v13 + 24)) )
        v14 = 0LL;
      TlgWrite(v11, &unk_1805650F4, (LPCGUID)(v13 + 8), v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v24);
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v16 = DefaultAssocLogging::Provider(v15);
    v17 = v16;
    if ( *(_DWORD *)v16 > 5u && TlgKeywordOn(v16, 0x400000000000uLL) )
    {
      v27 = 4LL;
      v23 = GetCurrentThreadId();
      v22[0] = 0;
      v26 = &v23;
      v28 = v22;
      v30 = &v21;
      v29 = 1LL;
      v21 = 0;
      v31 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, 0LL);
      v20 = 0;
      v33 = &v20;
      v34 = 1LL;
      v18 = *((_QWORD *)this + 6);
      if ( !*(_BYTE *)(v18 + 4) || _TlgGuidIsZero((const struct _GUID *)(v18 + 24)) )
        v19 = 0LL;
      TlgWrite(v17, &unk_1805650F4, (LPCGUID)(v18 + 8), v19, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  }
}
