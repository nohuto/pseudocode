/*
 * XREFs of ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803BC694
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x1803BBDD0 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803BC610 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18012024C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18015D838 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802AFC14 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802D1F84 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall CDiscImageMountVerb::InvokeCommand(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  void *v8; // rcx
  LPSTREAM *v9; // rbx
  LPSTREAM *ppStm; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_DiscImage_MountVerb_Start);
  v5 = *((_QWORD *)this + 1);
  pUnk = 0LL;
  v6 = SHCopyItemArrayConvertLinksToTargets(a2, v5, a3, 3u, (struct IShellItemArray **)&pUnk);
  if ( v6 < 0 )
    goto LABEL_10;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((IUnknown **)this + 1), 15488, v7, (struct IShellItemArray *)pUnk);
  v6 = CTLocalAllocPolicy::Alloc(v8, 64, 0x10uLL, (void **)&ppStm);
  if ( v6 < 0 )
    goto LABEL_10;
  v9 = ppStm;
  IUnknown_GetParentWindow(*((struct IUnknown **)this + 1), (HWND *)ppStm + 1);
  v6 = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v9);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread(MountThreadProc, v9, 0xCu, 0LL) )
      v9 = 0LL;
    else
      SafeReleaseMarshalInterface(v9);
  }
  LocalFree(v9);
  if ( v6 < 0 )
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46D,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v6);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pUnk);
  return 0LL;
}
