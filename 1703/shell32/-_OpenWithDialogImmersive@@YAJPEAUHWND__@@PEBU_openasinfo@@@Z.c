/*
 * XREFs of ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A8A94
 * Callers:
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A7D90 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     SHOpenWithDialog @ 0x1801A8C40 (SHOpenWithDialog.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801A8028 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _OpenWithDialogImmersive(HWND a1, const struct _openasinfo *a2)
{
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rcx
  HRESULT v6; // edi
  const struct _GUID *v7; // r8
  int LocalServerFromRegKey; // esi
  OPEN_AS_INFO_FLAGS oaifInFlags; // ebp
  char v10; // bl
  int v11; // ebp
  unsigned int v12; // ebx
  __int64 v13; // r9
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF

  v6 = SHCoInitialize();
  LocalServerFromRegKey = v6;
  if ( v6 >= 0 )
  {
    oaifInFlags = a2->oaifInFlags;
    pUnk = 0LL;
    v10 = ~(_BYTE)oaifInFlags;
    v11 = oaifInFlags & 0xC0;
    v12 = v10 & 4 | 0x40;
    LocalServerFromRegKey = SHExtCoCreateLocalServerFromRegKey(v5, v4, v7, (void **)&pUnk);
    if ( LocalServerFromRegKey >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v13 = v12 | 8;
      if ( !v11 )
        v13 = v12;
      LocalServerFromRegKey = ((__int64 (__fastcall *)(IUnknown *, HWND, LPCWSTR, __int64))pUnk->lpVtbl[1].QueryInterface)(
                                pUnk,
                                a1,
                                a2->pcszFile,
                                v13);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pUnk);
  }
  if ( !v6 )
    CoUninitialize();
  return (unsigned int)LocalServerFromRegKey;
}
