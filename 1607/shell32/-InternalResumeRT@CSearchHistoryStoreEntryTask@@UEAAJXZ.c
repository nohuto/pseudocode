/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1804EB380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x1804E5FA0 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804E9FC8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x1804EA0C4 (-GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x1804EA6D0 (--1CSearchHistoryString@@QEAA@XZ.c)
 */

__int64 __fastcall CSearchHistoryStoreEntryTask::InternalResumeRT(CSearchHistoryStoreEntryTask *this)
{
  const unsigned __int16 *v1; // r8
  const unsigned __int16 *v3; // rdx
  int String; // edi
  const unsigned __int16 *v5; // r9
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rcx
  int v9; // eax
  void *v10; // rbx
  __int64 v11; // rcx
  HKEY v13; // [rsp+20h] [rbp-30h]
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+40h] [rbp-10h]
  unsigned int v16; // [rsp+70h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF
  void *v18; // [rsp+80h] [rbp+30h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 12);
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 13);
  v15 = 0;
  v14 = 0LL;
  String = CSearchHistoryString::FromQueryString((CSearchHistoryString *)&v14, v3, v1);
  if ( String >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 11);
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 10);
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 9);
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 13);
    v18 = 0LL;
    String = CreateMruList(v8, v7, v6, v5, v13, &v18);
    if ( String >= 0 )
    {
      pv = 0LL;
      v9 = CSearchHistoryString::GenerateStoreEntry((const void **)&v14, (unsigned __int8 **)&pv, &v16);
      v10 = pv;
      String = v9;
      if ( v9 >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v18 + 48LL))(v18, pv, v16, &pv) >= 0 )
          String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, (unsigned int)pv);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(void *, void *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
                     v18,
                     v10,
                     v16,
                     0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v11, &TypeAhead_SearchHistoryStore_Stop);
      }
      CoTaskMemFree(v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  }
  CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v14);
  return (unsigned int)String;
}
