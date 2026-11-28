/*
 * XREFs of ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z @ 0x18015316C
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateViewFrame(struct IViewFrameHost *a1, struct tagRECT *a2, HWND *a3, struct IViewFrame **a4)
{
  HRESULT Instance; // esi
  struct IViewFrame *v9; // rdi
  struct IViewFrame *v11; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_DUIShellViewFrame,
               0LL,
               &GUID_12e418eb_5c72_4b3e_bf6b_7cf6aee4a1e5,
               (void **)&v11);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IViewFrame *, struct IViewFrameHost *, struct tagRECT *, HWND *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 a1,
                 a2,
                 a3);
    if ( Instance >= 0 )
    {
      v9 = v11;
      *a4 = v11;
      (*(void (__fastcall **)(struct IViewFrame *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    (*(void (__fastcall **)(struct IViewFrame *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Instance;
}
