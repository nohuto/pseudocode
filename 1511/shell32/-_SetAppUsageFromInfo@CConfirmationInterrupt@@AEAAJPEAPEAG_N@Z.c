/*
 * XREFs of ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1803DD82C
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x180211DB0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetInfoForFileInUse @ 0x1803E722C (GetInfoForFileInUse.c)
 */

__int64 __fastcall CConfirmationInterrupt::_SetAppUsageFromInfo(
        CConfirmationInterrupt *this,
        unsigned __int16 **a2,
        char a3)
{
  struct IShellItem *v4; // rcx
  int InfoForFileInUse; // ebx
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  void *v10; // [rsp+20h] [rbp-40h]
  LPCWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  struct IFileIsInUse *v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (struct IShellItem *)*((_QWORD *)this + 10);
  psz = 0LL;
  InfoForFileInUse = GetInfoForFileInUse(v4, &v12);
  if ( InfoForFileInUse >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    InfoForFileInUse = ((__int64 (__fastcall *)(struct IFileIsInUse *, LPVOID *))v12->lpVtbl->GetAppName)(v12, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = ((__int64 (__fastcall *)(struct IFileIsInUse *, int *))v12->lpVtbl->GetUsage)(v12, &v13);
      if ( InfoForFileInUse >= 0 )
      {
        v8 = a3 != 0 ? 16816 : 16812;
        if ( v13 )
        {
          if ( v13 == 1 )
            v8 = a3 != 0 ? 16818 : 16814;
        }
        else
        {
          v8 = a3 != 0 ? 16817 : 16813;
        }
        InfoForFileInUse = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&psz, pv);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, a2);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
    CoTaskMemFree(pv);
  }
  if ( !*a2 )
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           a3 != 0 ? 16815 : 16811,
                           v7,
                           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
                           v10,
                           a2);
  return (unsigned int)InfoForFileInUse;
}
