/*
 * XREFs of ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x1805A6010
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800D7EEC (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x1801288C4 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall DesktopAppRankProvider::SetGranularUsageData(
        DesktopAppRankProvider *this,
        unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  DesktopAppRankProvider *v8; // rcx
  const struct _GUID *v9; // rcx
  struct IShellUserAssist *UserAssistWorker; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v13[4]; // [rsp+28h] [rbp-38h] BYREF
  int v14; // [rsp+2Ch] [rbp-34h]
  int v15; // [rsp+34h] [rbp-2Ch]
  int v16; // [rsp+38h] [rbp-28h]
  unsigned int v17; // [rsp+3Ch] [rbp-24h]
  __int64 v18; // [rsp+40h] [rbp-20h]

  memset_0(v13, 0, 0x24uLL);
  DesktopAppRankProvider::GetUaInfo(v8, a2, (struct tagUEMINFO *)v13);
  v17 = a5;
  v14 = 14;
  v15 = a3;
  v16 = a4;
  if ( !v18 )
  {
    v14 = 15;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = (const struct _GUID *)(*(_QWORD *)&SystemTimeAsFileTime - 6048000000000LL);
    v18 = *(_QWORD *)&SystemTimeAsFileTime - 6048000000000LL;
  }
  UserAssistWorker = GetUserAssistWorker(v9);
  if ( UserAssistWorker )
    (*(void (__fastcall **)(struct IShellUserAssist *, const struct _GUID *, unsigned __int16 *, _BYTE *))(*(_QWORD *)UserAssistWorker + 40LL))(
      UserAssistWorker,
      &UAIID_APPLICATIONS,
      a2,
      v13);
  return 0LL;
}
