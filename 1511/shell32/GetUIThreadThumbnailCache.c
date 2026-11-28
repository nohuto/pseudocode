/*
 * XREFs of GetUIThreadThumbnailCache @ 0x1800D9780
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180086320 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     CachedSTAObject_QueryInterface @ 0x1800A8930 (CachedSTAObject_QueryInterface.c)
 *     CachedSTAObject_SetObject @ 0x1800A89AC (CachedSTAObject_SetObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetUIThreadThumbnailCache(__int64 a1, void **a2)
{
  int Interface; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *SecuritySet; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  Interface = CachedSTAObject_QueryInterface(
                g_tlsUIThumbnailCache,
                (int *)&v5,
                &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                a2);
  if ( Interface == 1 )
  {
    SecuritySet = 0LL;
    Interface = CoCreateInstance(
                  &GUID_7efc002a_071f_4ce7_b265_f4b4263d2fd2,
                  0LL,
                  1u,
                  &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                  (LPVOID *)&SecuritySet);
    if ( Interface >= 0 )
    {
      if ( (_DWORD)v5 )
        CachedSTAObject_SetObject(g_tlsUIThumbnailCache, SecuritySet);
      Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))SecuritySet->lpVtbl->QueryInterface)(
                    SecuritySet,
                    &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                    a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&SecuritySet);
  }
  return (unsigned int)Interface;
}
