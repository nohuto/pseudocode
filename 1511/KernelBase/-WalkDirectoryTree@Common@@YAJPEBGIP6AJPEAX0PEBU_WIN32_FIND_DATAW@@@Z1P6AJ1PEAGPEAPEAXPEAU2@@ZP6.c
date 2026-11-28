/*
 * XREFs of ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800BBF1C
 * Callers:
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B7CB4 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 *     RemoveDirectoryTree @ 0x1800BB2B8 (RemoveDirectoryTree.c)
 * Callees:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB308 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBA84 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Common::WalkDirectoryTree(
        Common *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int (*a4)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *),
        DWORD (__fastcall *a5)(void *a1, unsigned __int16 *a2, void **a3, struct _WIN32_FIND_DATAW *a4))
{
  DWORD (__fastcall *v6)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v7; // ebx
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+38h] [rbp-40h]
  int v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  int (*v13)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+50h] [rbp-28h]
  DWORD (__fastcall *v14)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+58h] [rbp-20h]
  DWORD (__fastcall *v15)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-18h]
  __int64 (__fastcall *v16)(void *, void *); // [rsp+68h] [rbp-10h]

  if ( ((unsigned __int8)a2 & 0x30) == 0x20 )
    return 87LL;
  v6 = a5;
  v12 = a3;
  v9 = 0LL;
  if ( !a5 )
    v6 = Common::DirectoryTreeWalker::DefaultFindFirstCallback;
  v10 = 0LL;
  v14 = v6;
  v11 = 0;
  v15 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  v8 = 0LL;
  v16 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  v13 = a4;
  v7 = Common::DirectoryTreeWalker::Walk(
         (Common::DirectoryTreeWalker *)&v8,
         (unsigned __int16 *)this,
         (unsigned __int8)a2);
  Common::DirectoryTreeWalker::~DirectoryTreeWalker((PVOID *)&v8);
  return v7;
}
