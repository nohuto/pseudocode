/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1803C7620
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A4628 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@W4cloud_store_change_types@1@V?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@3@@Z @ 0x1803BCDBC (--$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$unique_ptr.c)
 *     ??0cloud_store@wil@@QEAA@XZ @ 0x1803C0450 (--0cloud_store@wil@@QEAA@XZ.c)
 *     ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x1803C47E0 (--_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  char *v2; // rax
  __int64 v3; // r8
  wil::details::cloud_store_data_watcher_t **v4; // rax
  wil::details::cloud_store_data_watcher_t **v5; // rdi
  wil::details::cloud_store_data_watcher_t *v6; // rbx
  wil::details::cloud_store_data_watcher_t *v7; // rcx
  _BYTE v9[8]; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-40h]
  __int128 v11; // [rsp+38h] [rbp-38h]
  _BYTE v12[24]; // [rsp+48h] [rbp-28h] BYREF
  char *v13; // [rsp+60h] [rbp-10h]
  wil::details::cloud_store_data_watcher_t *v14; // [rsp+98h] [rbp+28h] BYREF
  _BYTE *v15; // [rsp+A0h] [rbp+30h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    225,
    "AppCustomizedMenuMap::Initialize",
    -2LL);
  wil::cloud_store::cloud_store((wil::cloud_store *)v9);
  v15 = v12;
  *(_QWORD *)&v11 = this;
  *((_QWORD *)&v11 + 1) = v9;
  v13 = 0LL;
  v2 = (char *)operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = &std::_Func_impl<std::_Callable_obj<_lambda_6305972ddf903a4f80e51bc251b8006c_,0>,std::allocator<std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v2 + 8) = v11;
  v13 = v2;
  v4 = (wil::details::cloud_store_data_watcher_t **)wil::cloud_store::subscribe<Windows::Data::Input::RadialControllerSettings>(
                                                      (int)v9,
                                                      (__int64)&v14,
                                                      v3,
                                                      (__int64)v12);
  v5 = (wil::details::cloud_store_data_watcher_t **)((char *)this + 216);
  if ( v5 != v4 )
  {
    v6 = *v4;
    *v4 = 0LL;
    v7 = *v5;
    if ( v6 != *v5 )
    {
      if ( v7 )
        wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v7);
      *v5 = v6;
    }
  }
  if ( v14 )
    wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v14);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return 0LL;
}
