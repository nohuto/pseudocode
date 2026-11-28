/*
 * XREFs of ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1802DBD60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802DF870 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc(CAutoplayHandler *a1)
{
  LSTATUS v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwType; // [rsp+40h] [rbp-C0h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(psz, 0, 0x208uLL);
  pcbData = 520;
  v2 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
         0LL,
         &pdwType,
         psz,
         &pcbData);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    SHCLSIDFromString(psz, &pclsid);
    v2 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 56LL))(
             ppv,
             *((_QWORD *)a1 + 14),
             *((_QWORD *)a1 + 11),
             *((_QWORD *)a1 + 17));
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_24e5e8b04a353af24e760fb3db965913_Traceguids, v2);
  }
  CAutoplayHandler::Release(a1);
  return 0LL;
}
