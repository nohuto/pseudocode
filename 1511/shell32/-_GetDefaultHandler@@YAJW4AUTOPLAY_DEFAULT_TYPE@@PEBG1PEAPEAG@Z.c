/*
 * XREFs of ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x180306C54
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180302330 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x180302510 (-GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z @ 0x1803025B0 (-GetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetDefaultHandler(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const wchar_t *v5; // r9
  int v7; // eax
  int v8; // ebx
  BOOL v10[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a4 = 0LL;
  v5 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v5 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v7 = StringCchPrintfW(
           v11,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v5,
           a3);
  else
    v7 = StringCchPrintfW(
           v11,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)v10 = 0LL;
    v8 = QuerySourceCreateFromKey(-2147483647LL, v11, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(**(_QWORD **)v10 + 32LL))(
             *(_QWORD *)v10,
             a2,
             0LL,
             a4);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v10);
  }
  return (unsigned int)v8;
}
