/*
 * XREFs of ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180412AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800278A4 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801976A0 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801976E8 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1801A1EC0 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@@Z @ 0x18040B604 (--$-0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@-$function@$$A6AJPEAUIPropertySet@Collections@.c)
 *     _lambda_403c81a3e00c57f72d615096c96d3dac_::__lambda_403c81a3e00c57f72d615096c96d3dac_ @ 0x18040D7D4 (_lambda_403c81a3e00c57f72d615096c96d3dac_--__lambda_403c81a3e00c57f72d615096c96d3dac_.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall ModalWindowExperienceManager::ShowForLaunch(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  PCWSTR StringRawBuffer; // rax
  _QWORD *cotaskmem_string_nothrow; // rax
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 *v14; // rbx
  __int64 v15; // rax
  int v16; // edi
  PCWSTR v17; // rax
  _QWORD *v18; // rax
  __int64 **v19; // rax
  __int64 *v20; // rbx
  __int64 *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int128 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+58h] [rbp-B0h] BYREF
  volatile int *v28; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-98h] BYREF
  __int128 v30; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v32; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v36[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-30h] BYREF
  std::_Ref_count_base *v38; // [rsp+E0h] [rbp-28h]
  __int64 v39; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v40; // [rsp+F0h] [rbp-18h]
  __int64 v41[4]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v36[1] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  cotaskmem_string_nothrow = (_QWORD *)wil::make_cotaskmem_string_nothrow((__int64)&pv, (__int64)StringRawBuffer);
  v27 = 0LL;
  if ( *cotaskmem_string_nothrow )
  {
    v12 = (__int64 **)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                        &v37,
                        cotaskmem_string_nothrow);
    v29 = 0LL;
    if ( &v29 == (__int128 *)v12 )
    {
      v13 = (__int64 *)*((_QWORD *)&v29 + 1);
      v14 = (__int64 *)v29;
    }
    else
    {
      v13 = v12[1];
      *((_QWORD *)&v29 + 1) = v13;
      v12[1] = 0LL;
      v14 = *v12;
      *(_QWORD *)&v29 = *v12;
      *v12 = 0LL;
    }
    *((_QWORD *)&v27 + 1) = v13;
    *(_QWORD *)&v27 = v14;
    if ( v38 )
      std::_Ref_count_base::_Decref(v38);
  }
  else
  {
    v14 = (__int64 *)v27;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v14 )
    v15 = *v14;
  else
    v15 = 0LL;
  if ( v15 )
  {
    v17 = WindowsGetStringRawBuffer(a3, 0LL);
    v18 = (_QWORD *)wil::make_cotaskmem_string_nothrow((__int64)&v32, (__int64)v17);
    v26 = 0LL;
    if ( *v18 )
    {
      v19 = (__int64 **)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                          &v39,
                          v18);
      v30 = 0LL;
      if ( &v30 == (__int128 *)v19 )
      {
        v20 = (__int64 *)*((_QWORD *)&v30 + 1);
        v21 = (__int64 *)v30;
      }
      else
      {
        v20 = v19[1];
        *((_QWORD *)&v30 + 1) = v20;
        v19[1] = 0LL;
        v21 = *v19;
        *(_QWORD *)&v30 = *v19;
        *v19 = 0LL;
      }
      *((_QWORD *)&v26 + 1) = v20;
      *(_QWORD *)&v26 = v21;
      if ( v40 )
        std::_Ref_count_base::_Decref(v40);
    }
    else
    {
      v20 = (__int64 *)*((_QWORD *)&v26 + 1);
      v21 = (__int64 *)v26;
    }
    if ( v32 )
      CoTaskMemFree(v32);
    if ( v21 )
      v22 = *v21;
    else
      v22 = 0LL;
    if ( v22 )
    {
      v28 = (volatile int *)(a1 - 96);
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v28);
      v33 = a1 - 96;
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        &v34,
        (__int64 *)&v27);
      wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
        &v35,
        (__int64 *)&v26);
      v36[0] = a1 - 96;
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(v36);
      std::function<long (Windows::Foundation::Collections::IPropertySet *)>::function<long (Windows::Foundation::Collections::IPropertySet *)>(
        (__int64)v41,
        (__int64)&v33);
      v16 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
              (ModalWindowExperienceManager *)(a1 - 96),
              a4,
              (__int64)v41,
              a6,
              a7);
      std::function<void (void)>::~function<void (void)>((__int64)v41);
      lambda_403c81a3e00c57f72d615096c96d3dac_::__lambda_403c81a3e00c57f72d615096c96d3dac_((__int64)&v33);
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x278,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v28);
      v20 = (__int64 *)*((_QWORD *)&v26 + 1);
    }
    else
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x268,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v20 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 2, 0xFFFFFFFF) == 1 )
      {
        v23 = *((_QWORD *)&v26 + 1);
        (***((void (__fastcall ****)(_QWORD))&v26 + 1))(*((_QWORD *)&v26 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v26 + 1) + 8LL))(*((_QWORD *)&v26 + 1));
      }
    }
  }
  else
  {
    v16 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x265,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x8007000ELL);
  }
  if ( *((_QWORD *)&v27 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      v24 = *((_QWORD *)&v27 + 1);
      (***((void (__fastcall ****)(_QWORD))&v27 + 1))(*((_QWORD *)&v27 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v27 + 1) + 8LL))(*((_QWORD *)&v27 + 1));
    }
  }
  return (unsigned int)v16;
}
