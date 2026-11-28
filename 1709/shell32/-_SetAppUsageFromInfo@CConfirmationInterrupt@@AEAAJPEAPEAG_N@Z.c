/*
 * XREFs of ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x180370F7C
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x180184430 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18001A478 (SHFormatResMessageArgAlloc.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetInfoForFileInUse @ 0x18037C234 (GetInfoForFileInUse.c)
 */

__int64 __fastcall CConfirmationInterrupt::_SetAppUsageFromInfo(
        CConfirmationInterrupt *this,
        unsigned __int16 **a2,
        unsigned __int8 a3)
{
  struct IShellItem *v4; // rcx
  int InfoForFileInUse; // ebx
  unsigned __int16 v7; // r8
  unsigned int v8; // r10d
  void *v10; // [rsp+20h] [rbp-40h]
  LPCWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  struct IFileIsInUse *ppv; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (struct IShellItem *)*((_QWORD *)this + 10);
  psz = 0LL;
  InfoForFileInUse = GetInfoForFileInUse(v4, &ppv);
  if ( InfoForFileInUse >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    InfoForFileInUse = ((__int64 (__fastcall *)(struct IFileIsInUse *, LPVOID *))ppv->lpVtbl->GetAppName)(ppv, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = ((__int64 (__fastcall *)(struct IFileIsInUse *, int *))ppv->lpVtbl->GetUsage)(ppv, &v13);
      if ( InfoForFileInUse >= 0 )
      {
        v8 = 4 * a3 + 16812;
        if ( v13 )
        {
          if ( v13 == 1 )
            v8 = 4 * a3 + 16814;
        }
        else
        {
          v8 = 4 * a3 + 16813;
        }
        InfoForFileInUse = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&psz, pv);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, a2);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
    CoTaskMemFree(pv);
  }
  if ( !*a2 )
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           4 * (unsigned int)a3 + 16811,
                           v7,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v10,
                           (char *)a2);
  return (unsigned int)InfoForFileInUse;
}
