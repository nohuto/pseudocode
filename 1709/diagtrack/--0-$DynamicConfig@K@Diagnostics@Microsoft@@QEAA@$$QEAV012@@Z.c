/*
 * XREFs of ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18004E5AC
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18004F298 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18004A3C8 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008DCD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 */

// Hidden C++ exception states: #wind=6
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2)
{
  wil::details::registry_watcher_state **v4; // rbx

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned long>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 16) = 7LL;
  *((_WORD *)a1 + 52) = 0;
  *((_QWORD *)a1 + 19) = 0LL;
  *((_QWORD *)a1 + 20) = 7LL;
  *((_WORD *)a1 + 68) = 0;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 26) = 7LL;
  *((_WORD *)a1 + 92) = 0;
  *((_QWORD *)a1 + 11) = *(_QWORD *)(a2 + 88);
  *((_DWORD *)a1 + 24) = *(_DWORD *)(a2 + 96);
  *((_DWORD *)a1 + 25) = *(_DWORD *)(a2 + 100);
  std::wstring::operator=((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 104), a2 + 104);
  std::wstring::operator=((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 136), a2 + 136);
  *((_BYTE *)a1 + 168) = *(_BYTE *)(a2 + 168) != 0;
  *((_BYTE *)a1 + 169) = *(_BYTE *)(a2 + 169);
  *((_DWORD *)a1 + 43) = *(_DWORD *)(a2 + 172);
  v4 = (wil::details::registry_watcher_state **)(a2 + 176);
  if ( (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 176) != (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 176) )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      (wil::details::registry_watcher_state **)a1 + 22,
      *v4);
    *v4 = 0LL;
  }
  std::wstring::operator=((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 184), a2 + 184);
  *((_BYTE *)a1 + 216) = *(_BYTE *)(a2 + 216);
  *((_BYTE *)a1 + 217) = *(_BYTE *)(a2 + 217) != 0;
  *((_BYTE *)a1 + 218) = *(_BYTE *)(a2 + 218);
  *((_DWORD *)a1 + 55) = *(_DWORD *)(a2 + 220);
  if ( *((_BYTE *)a1 + 216) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_18026EA80, a1);
  return a1;
}
