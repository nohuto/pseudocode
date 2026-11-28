/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18004F4F0
 * Callers:
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001BD98 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18003E1CC (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?GetXblDeviceId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18008AEC4 (-GetXblDeviceId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV-$basic_string@GU-$char_t.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009A064 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18007E8DC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

wil::details **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(
        wil::details **a1)
{
  wil::details *v1; // rsi
  DWORD LastError; // ebx
  void *v5; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    wil::details::FreeProcessHeap(v1, v5);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
