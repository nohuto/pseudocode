/*
 * XREFs of ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D0434
 * Callers:
 *     CSearchConnectorFolder_CreateInstance @ 0x1804D0650 (CSearchConnectorFolder_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSearchConnectorFolder::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  IUnknown *v6; // rax
  IUnknown *v7; // rsi
  struct IUnknown *v8; // rcx
  HRESULT Instance; // ebp
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    v8 = v6 + 1;
    LODWORD(v6[2].lpVtbl) = 1;
    v6[1].lpVtbl = (struct IUnknownVtbl *)&CAggregatedUnknown::CUnkInner::`vftable';
    if ( a1 )
      v8 = a1;
    v6[6].lpVtbl = 0LL;
    v6[7].lpVtbl = 0LL;
    v6->lpVtbl = (struct IUnknownVtbl *)&CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
    v6[4].lpVtbl = (struct IUnknownVtbl *)&CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
    v6[5].lpVtbl = (struct IUnknownVtbl *)&CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
    v6[3].lpVtbl = (struct IUnknownVtbl *)v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance = CoCreateInstance(
                 &CLSID_LibraryFolder,
                 v7 + 4,
                 1u,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (LPVOID *)&v7[6].lpVtbl);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v7[3].lpVtbl->QueryInterface)(
                   v7[3].lpVtbl,
                   &GUID_09bec583_5e66_4457_a5f3_98302db60e12,
                   &v11);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 1LL);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))v7[3].lpVtbl->QueryInterface)(
                       v7[3].lpVtbl,
                       a2,
                       a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    (*((void (__fastcall **)(struct IUnknownVtbl *))v7[3].lpVtbl->QueryInterface + 2))(v7[3].lpVtbl);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
