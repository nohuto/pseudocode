/*
 * XREFs of ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800C8340
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x18005CAB8 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800707F8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x180070850 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800C6720 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@Sys.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x1800C6A8C (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 */

int __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::StartGetValueAsyncWork(
        volatile __int32 *a1,
        const WCHAR *a2,
        SystemSettings::DataModel::CSettingBase *a3)
{
  __int64 v4; // rax
  const WCHAR *v5; // rbp
  volatile __int32 **v7; // rax
  volatile __int32 **v8; // rdi
  signed int v9; // esi
  volatile __int32 *v10; // rcx
  HANDLE CurrentThread; // rax
  __int64 v12; // rax
  HMODULE *v14[2]; // [rsp+20h] [rbp-38h] BYREF
  char v15; // [rsp+30h] [rbp-28h]

  LODWORD(v4) = _InterlockedExchange(a1 + 56, 1);
  v5 = a2;
  if ( (_DWORD)v4 )
    return v4;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, const WCHAR *))(*(_QWORD *)a3 + 168LL))(a3, a2);
  v7 = (volatile __int32 **)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0LL;
    v7[1] = 0LL;
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v7 + 2);
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v8 + 3);
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v8 + 5);
  }
  else
  {
    v8 = 0LL;
  }
  v4 = -(__int64)v8;
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=((__int64 *)v8 + 1, (__int64)a3);
  if ( *v8 != a1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
    v10 = *v8;
    *v8 = a1;
    if ( v10 )
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v8[4] = 0LL;
  if ( v5 )
    v9 = SHStrDupW(v5, (LPWSTR *)v8 + 2);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v8 + 3,
    0LL);
  CurrentThread = GetCurrentThread();
  OpenThreadToken(CurrentThread, 0xCu, 1, (PHANDLE)v8 + 3);
  if ( v9 < 0 )
  {
LABEL_20:
    if ( v8 )
      SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::ASYNC_PARAMS::`scalar deleting destructor'((char *)v8);
    LODWORD(v4) = SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
                    (__int64)a1,
                    a3,
                    v5);
    return v4;
  }
  v12 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          (__int64)v14,
          (__int64)(v8 + 5));
  GetModuleHandleExW(
    4u,
    (LPCWSTR)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::s_GetValueAsyncThread,
    (HMODULE *)(v12 + 8));
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v14[0],
      (HMODULE)v14[1]);
  LODWORD(v4) = QueueUserWorkItem(
                  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::s_GetValueAsyncThread,
                  v8,
                  0);
  if ( !(_DWORD)v4 )
  {
    LODWORD(v4) = GetLastError();
    v9 = v4;
    if ( (int)v4 > 0 )
      v9 = (unsigned __int16)v4 | 0x80070000;
LABEL_19:
    if ( v9 >= 0 )
      return v4;
    goto LABEL_20;
  }
  return v4;
}
