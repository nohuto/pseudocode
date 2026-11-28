/*
 * XREFs of ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800CE60C
 * Callers:
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800C8AA4 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 *     RemoveDirectoryTree @ 0x1800CD9E0 (RemoveDirectoryTree.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     FindClose @ 0x180024620 (FindClose.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800CE1BC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Common::WalkDirectoryTree(
        Common *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int (*a4)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *),
        DWORD (__fastcall *a5)(void *a1, unsigned __int16 *a2, void **a3, struct _WIN32_FIND_DATAW *a4))
{
  DWORD (__fastcall *v6)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v7; // r14d
  _QWORD *v8; // rsi
  void *v9; // rbx
  void *v10; // rcx
  void *v11; // rdi
  PVOID P[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  int v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  int (*v17)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+50h] [rbp-20h]
  DWORD (__fastcall *v18)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+58h] [rbp-18h]
  DWORD (__fastcall *v19)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-10h]
  __int64 (__fastcall *v20)(void *, void *); // [rsp+68h] [rbp-8h]

  if ( ((unsigned __int8)a2 & 0x30) == 0x20 )
    return 87LL;
  v16 = a3;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v6 = a5;
  *(_OWORD *)P = 0LL;
  v17 = a4;
  if ( !a5 )
    v6 = Common::DirectoryTreeWalker::DefaultFindFirstCallback;
  v18 = v6;
  v19 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  v20 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  v7 = Common::DirectoryTreeWalker::Walk(
         (Common::DirectoryTreeWalker *)P,
         (unsigned __int16 *)this,
         (unsigned __int8)a2);
  Common::GlobalHeap::Free(P[1]);
  v8 = P[0];
  while ( v8 )
  {
    v9 = (void *)v8[1];
    v10 = v8;
    v11 = (void *)v8[2];
    v8 = (_QWORD *)*v8;
    Common::GlobalHeap::Free(v10);
    FindClose(v9);
    Common::GlobalHeap::Free(v11);
  }
  return v7;
}
