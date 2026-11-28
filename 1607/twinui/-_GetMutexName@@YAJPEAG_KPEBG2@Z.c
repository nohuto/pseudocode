/*
 * XREFs of ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x1804E906C
 * Callers:
 *     ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x1804E6B20 (-OnError@CPlayToErrorToastHandler@@UEAAJXZ.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1804875D4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x1804E578C (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1804E806C (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall _GetMutexName(
        STRSAFE_LPWSTR pszDest,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // [rsp+40h] [rbp-29h]
  int cchMax[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h]
  LPOLESTR lpsz; // [rsp+58h] [rbp-11h] BYREF
  struct _GUID fmtid; // [rsp+60h] [rbp-9h]
  DEVPROPID pid; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+74h] [rbp+Bh]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  GUID rguid; // [rsp+80h] [rbp+17h] BYREF

  *pszDest = 0;
  pid = DEVPKEY_Device_ContainerId.pid;
  v14 = 0;
  *(_QWORD *)cchMax = 260LL;
  v15 = 0LL;
  fmtid = DEVPKEY_Device_ContainerId.fmtid;
  ObjectProperties = DevGetObjectProperties(1LL, a3, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v8 == 1 && *(_DWORD *)(v10 + 32) == 13 && *(_DWORD *)(v10 + 36) >= 0x10u )
    {
      ObjectProperties = StringCbLengthW(a4, 0x104uLL, (unsigned __int64 *)&lpsz);
      if ( ObjectProperties >= 0 )
      {
        ObjectProperties = Ro::detail::GuidFromName(
                             *(__m128i **)(v10 + 40),
                             (const struct _GUID *)a4,
                             (const void *)(unsigned int)lpsz,
                             &rguid);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = StringCchCopyExW(
                               pszDest,
                               0x104uLL,
                               L"PlayToCharmId: ",
                               (unsigned __int16 **)&lpsz,
                               (unsigned __int64 *)cchMax,
                               0x800u);
          if ( ObjectProperties >= 0 )
          {
            if ( *(_QWORD *)cchMax > 0x7FFFFFFFuLL )
            {
              ObjectProperties = -2147024362;
            }
            else
            {
              ObjectProperties = 0;
              if ( !StringFromGUID2(&rguid, lpsz, cchMax[0]) )
              {
                *pszDest = 0;
                ObjectProperties = -2147024774;
              }
            }
          }
        }
      }
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v8, v10);
  }
  return (unsigned int)ObjectProperties;
}
