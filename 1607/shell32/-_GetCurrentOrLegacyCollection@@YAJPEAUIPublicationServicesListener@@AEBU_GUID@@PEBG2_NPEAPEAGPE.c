/*
 * XREFs of ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x1803B6424
 * Callers:
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803B2D90 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x1803B6424 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x1803B2B44 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x1803B6424 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 */

__int64 __fastcall _GetCurrentOrLegacyCollection(
        struct IPublicationServicesListener *a1,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        char *a4,
        bool a5,
        unsigned __int16 **a6,
        IUnknown **ppunk)
{
  int PublicationIdentifier; // eax
  int CurrentOrLegacyCollection; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+60h] [rbp-A0h]
  int v18; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v19[264]; // [rsp+70h] [rbp-90h] BYREF

  *ppunk = 0LL;
  *a6 = 0LL;
  if ( a5 )
    PublicationIdentifier = StringCchCopyW((char *)v19, 260LL, a4);
  else
    PublicationIdentifier = GetPublicationIdentifier(a2, (const unsigned __int16 *)a4, v19, a2);
  CurrentOrLegacyCollection = PublicationIdentifier;
  if ( PublicationIdentifier >= 0 )
  {
    LODWORD(v13) = 0;
    CurrentOrLegacyCollection = (*(__int64 (__fastcall **)(struct IPublicationServicesListener *, const wchar_t *, const unsigned __int16 *, WCHAR *))(*(_QWORD *)a1 + 40LL))(
                                  a1,
                                  L"ShellPublishing",
                                  a3,
                                  v19);
    if ( CurrentOrLegacyCollection >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v18) >= 0 && v18 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v19[v11] );
        CurrentOrLegacyCollection = _AllocStringWorker<CTCoAllocPolicy>(0LL, v10, v19, v11, v13, (char **)a6);
        if ( CurrentOrLegacyCollection >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      else
      {
        CurrentOrLegacyCollection = -2147418113;
        if ( !a5 )
          CurrentOrLegacyCollection = _GetCurrentOrLegacyCollection(
                                        a1,
                                        a2,
                                        a3,
                                        (const unsigned __int16 *)a4,
                                        1,
                                        a6,
                                        ppunk);
      }
      ((void (__fastcall *)())punk->lpVtbl->Release)();
    }
  }
  return (unsigned int)CurrentOrLegacyCollection;
}
