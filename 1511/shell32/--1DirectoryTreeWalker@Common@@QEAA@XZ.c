/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18055D57C
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18055E258 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     FindClose_0 @ 0x180166D6A (FindClose_0.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18055D550 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055DB1C (-Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(PVOID *this)
{
  PVOID P; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hFindFile; // [rsp+38h] [rbp+10h] BYREF

  AutoPtrRtlHeapDeallocate<unsigned short>(this[1]);
  while ( *this )
  {
    FindDataStack::Pop((FindDataStack *)this, &hFindFile, (struct _WIN32_FIND_DATAW **)&P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    FindClose_0(hFindFile);
  }
}
