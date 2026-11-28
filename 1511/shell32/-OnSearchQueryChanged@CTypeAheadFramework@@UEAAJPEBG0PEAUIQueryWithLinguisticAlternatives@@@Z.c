/*
 * XREFs of ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804E46A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_qz @ 0x1802C4AA8 (Template_qz.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804E4EC4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z @ 0x1804E6E1C (-_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18051DCB4 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::OnSearchQueryChanged(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  int QueryId; // eax
  const wchar_t *v9; // rcx
  signed int Error; // ebx
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    Template_qz((__int64)v9, &TypeAhead_OnQuery_Info, QueryId, v9);
  }
  if ( *((_BYTE *)this + 44) )
  {
    Error = CTypeAheadFramework::_StoreQuery(this, a2, a3);
    if ( Error >= 0 )
    {
      CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(this);
      if ( SetTimer(*((HWND *)this + 37), 1uLL, *((_DWORD *)this + 48), 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( (*((_BYTE *)this + 60) & 1) != 0 )
      {
        v11 = *((_QWORD *)this + 13);
        v14 = 0LL;
        Error = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, char *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  a2,
                  a4,
                  a3,
                  25,
                  (char *)this + 8,
                  &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                  &v14);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                    *((_QWORD *)this + 6),
                    v14,
                    &TOID_SearchHistoryResults,
                    -1LL,
                    0x10000000);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
      if ( Error >= 0 && (*((_BYTE *)this + 60) & 2) != 0 )
      {
        Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 14) + 40LL))(
                  *((_QWORD *)this + 14),
                  *((_QWORD *)this + 18),
                  (char *)this + 200);
        if ( Error >= 0 )
        {
          v12 = *((_QWORD *)this + 14);
          v14 = 0LL;
          Error = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, char *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    a2,
                    a4,
                    a3,
                    25,
                    (char *)this + 8,
                    &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                    &v14);
          if ( Error >= 0 )
            Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                      *((_QWORD *)this + 6),
                      v14,
                      &TOID_LocalResults,
                      -1LL,
                      0x10000000);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
