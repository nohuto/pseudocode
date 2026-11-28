/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB308
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800BBF1C (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     FindClose @ 0x18000D220 (FindClose.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18006C40C (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB8CC (-Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(PVOID *this)
{
  PVOID P; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hFindFile; // [rsp+38h] [rbp+10h] BYREF

  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[1]);
  while ( *this )
  {
    FindDataStack::Pop((FindDataStack *)this, &hFindFile, (struct _WIN32_FIND_DATAW **)&P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    FindClose(hFindFile);
  }
}
