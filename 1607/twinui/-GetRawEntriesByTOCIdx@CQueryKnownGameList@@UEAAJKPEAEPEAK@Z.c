/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18011A3C0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180119B50 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x18011A380 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        CQueryKnownGameList *this,
        unsigned int a2,
        unsigned __int8 *lpBuffer,
        unsigned int *a4)
{
  __int64 (__fastcall *v8)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int LastError; // ebx
  bool v11; // cf
  const char *v12; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-40h] BYREF
  LONG lDistanceToMove; // [rsp+50h] [rbp-38h]
  unsigned int v20; // [rsp+54h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  if ( !lpBuffer )
  {
    v14 = 538LL;
LABEL_18:
    LastError = -2147467261;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a4 )
  {
    v14 = 539LL;
    goto LABEL_18;
  }
  if ( a2 >= *((_DWORD *)this + 30) )
  {
    LastError = -2147483637;
    v14 = 541LL;
    goto LABEL_20;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 80, lpCriticalSection);
  v8 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
  if ( v8 == CQueryKnownGameList::GetTOCByIndex )
    TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, a2, (struct KnownGameList::CookedKGLTableOfContents *)v18);
  else
    TOCByIndex = v8(this, a2, (struct KnownGameList::CookedKGLTableOfContents *)v18);
  LastError = TOCByIndex;
  if ( TOCByIndex < 0 )
  {
    v15 = 547LL;
  }
  else
  {
    v11 = *a4 < v20;
    *a4 = v20;
    if ( v11 )
    {
      LastError = -2147024774;
      goto LABEL_12;
    }
    if ( SetFilePointer(*((HANDLE *)this + 3), lDistanceToMove, 0LL, 0) == -1 )
    {
      LastError = -2147418113;
      v15 = 557LL;
    }
    else
    {
      if ( !ReadFile(*((HANDLE *)this + 3), lpBuffer, *a4, &NumberOfBytesRead, 0LL) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x22F,
                      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      v12);
        goto LABEL_12;
      }
      if ( NumberOfBytesRead == *a4 )
      {
        LastError = 0;
        goto LABEL_12;
      }
      LastError = -2147024883;
      v15 = 560LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)LastError);
LABEL_12:
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return LastError;
}
