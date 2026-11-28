/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB5C8
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800BC2C4 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     FindClose @ 0x1800196F0 (FindClose.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800727D0 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BBC28 (-Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(PVOID *this)
{
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hFindFile; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[1]);
  while ( *this )
  {
    hObject = (HANDLE)-1LL;
    FindDataStack::Pop((FindDataStack *)this, &hFindFile, &hObject, (struct _WIN32_FIND_DATAW **)&P);
    FindClose(hFindFile);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    FindClose(hFindFile);
  }
}
