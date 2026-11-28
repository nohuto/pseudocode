/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803291C0
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x1803289D0 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E7C4 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1801FD288 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180222188 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rcx
  struct IStream **v8; // rbx
  LPSTREAM *ppStm; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_DiscImage_MountVerb_Start);
  v5 = *((_QWORD *)this - 13);
  pUnk = 0LL;
  if ( (int)SHCopyItemArrayConvertLinksToTargets(a2, v5, (__int64)a3, 3u, (struct IShellItemArray **)&pUnk) >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((struct IUnknown **)this - 13),
      15488,
      v6,
      (struct IShellItemArray *)pUnk);
    if ( (int)CTLocalAllocPolicy::Alloc(v7, 64, 0x10uLL, (void **)&ppStm) >= 0 )
    {
      v8 = ppStm;
      IUnknown_GetParentWindow(*((struct IUnknown **)this - 13), (HWND *)ppStm + 1);
      if ( CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v8) >= 0 )
      {
        if ( SHCreateThread(MountThreadProc, v8, 0xCu, 0LL) )
          v8 = 0LL;
        else
          SafeReleaseMarshalInterface(v8);
      }
      LocalFree(v8);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pUnk);
  return 0LL;
}
