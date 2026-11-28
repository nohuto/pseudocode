/*
 * XREFs of ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1804F7EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHInvokeCommandOnContextMenu2 @ 0x1804F866C (SHInvokeCommandOnContextMenu2.c)
 *     SHProcessMessagesUntilTimeout @ 0x1804F8D88 (SHProcessMessagesUntilTimeout.c)
 *     BindCtx_RegisterUIWindow @ 0x18051F420 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall s_DoInvokeVerb(unsigned int *a1)
{
  int v1; // r14d
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v4; // rdx
  CThreadBindCtx *v5; // r14
  __int64 v7; // [rsp+80h] [rbp+38h] BYREF
  CThreadBindCtx *v8; // [rsp+88h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+50h] BYREF

  v1 = a1[16];
  if ( v1 >= 0 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  *(LPSTREAM *)a1,
                                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  &ppv);
    *(_QWORD *)a1 = 0LL;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v4 = *((_QWORD *)a1 + 3);
      v5 = 0LL;
      v8 = 0LL;
      if ( v4 )
      {
        BindCtx_RegisterUIWindow(0LL, v4, &v8);
        v5 = v8;
      }
      v7 = 0LL;
      v1 = (*(__int64 (__fastcall **)(LPVOID, CThreadBindCtx *, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v7);
      if ( v1 >= 0 )
      {
        v1 = SHInvokeCommandOnContextMenu2(
               *((_QWORD *)a1 + 3),
               *((_QWORD *)a1 + 7),
               v7,
               a1[8],
               a1[9],
               *((_QWORD *)a1 + 2),
               *((_QWORD *)a1 + 5),
               a1 + 12);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      SafeRelease<IBindCtx>(&v8);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)a1 + 7),
         &IID_IBackgroundContextMenuInvoked,
         &GUID_2c68bdea_fe5e_4c78_9008_44c026994ca6,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v1 >= 0 )
    SHProcessMessagesUntilTimeout();
  SafeRelease<IUnknown>((CRecycleBinManager **)a1 + 7);
  SafeRelease<IShellItemArray>((__int64 *)a1);
  SafeRelease<IShellItemArray>((__int64 *)a1 + 1);
  CoTaskMemFree(*((LPVOID *)a1 + 2));
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  CoTaskMemFree(a1);
  return 0LL;
}
