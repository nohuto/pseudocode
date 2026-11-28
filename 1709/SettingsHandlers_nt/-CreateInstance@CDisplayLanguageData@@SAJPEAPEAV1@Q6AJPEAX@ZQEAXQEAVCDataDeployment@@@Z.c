/*
 * XREFs of ?CreateInstance@CDisplayLanguageData@@SAJPEAPEAV1@Q6AJPEAX@ZQEAXQEAVCDataDeployment@@@Z @ 0x180200A08
 * Callers:
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E890 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180122480 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x1801FCE58 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x1801FCF2C (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802017A0 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

__int64 __fastcall CDisplayLanguageData::CreateInstance(
        struct CDisplayLanguageData **a1,
        int (*const a2)(void *),
        void *const a3,
        struct CDataDeployment *const a4)
{
  _QWORD *v7; // rax
  int LocalResources; // ebx
  CDisplayLanguageData *v9; // rax

  v7 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
    *((_DWORD *)v7 + 6) = 0;
    *((_BYTE *)v7 + 28) = 0;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = (struct CDisplayLanguageData *)v7;
  LocalResources = -2147024882;
  if ( v7 )
  {
    LocalResources = CDisplayLanguageLocalData::_GetLocalResources((LONG_PTR)v7);
    if ( LocalResources < 0 )
    {
      if ( *a1 )
        CDisplayLanguageData::`scalar deleting destructor'(*a1);
      *a1 = 0LL;
    }
    else if ( a4 )
    {
      if ( (unsigned int)CDataDeployment::GetSearchStatus((RTL_SRWLOCK *)a4) == 3 )
        CDataDeployment::ResetSearch(a4);
      *((_QWORD *)*a1 + 7) = a4;
    }
  }
  if ( LocalResources >= 0 )
  {
    v9 = *a1;
    *((_QWORD *)v9 + 8) = CLanguageDescriptionLogic::s_WUSearchCompleted_CB;
    *((_QWORD *)v9 + 9) = a3;
  }
  return (unsigned int)LocalResources;
}
