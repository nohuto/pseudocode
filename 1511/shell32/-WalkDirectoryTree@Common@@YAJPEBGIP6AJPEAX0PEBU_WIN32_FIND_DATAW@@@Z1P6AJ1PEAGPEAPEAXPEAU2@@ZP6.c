/*
 * XREFs of ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18055E258
 * Callers:
 *     RemoveDirectoryTree @ 0x18055D518 (RemoveDirectoryTree.c)
 * Callees:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18055D57C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Common::WalkDirectoryTree(
        Common *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int (*a4)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))
{
  ULONG (__fastcall *v5)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v6; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  int v10; // [rsp+40h] [rbp-38h]
  __int64 (__fastcall *v11)(_anonymous_namespace_::Remover *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+48h] [rbp-30h]
  int (*v12)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+50h] [rbp-28h]
  ULONG (__fastcall *v13)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+58h] [rbp-20h]
  DWORD (__fastcall *v14)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-18h]
  __int64 (__fastcall *v15)(void *, void *); // [rsp+68h] [rbp-10h]

  if ( ((unsigned __int8)a2 & 0x30) == 0x20 )
    return 87LL;
  v12 = a4;
  v8 = 0LL;
  v9 = 0LL;
  v11 = `anonymous namespace'::Remover::VisitorCallback;
  v5 = `anonymous namespace'::Remover::FindFirstFileW;
  v7 = 0LL;
  v10 = 0;
  if ( !`anonymous namespace'::Remover::FindFirstFileW )
    v5 = Common::DirectoryTreeWalker::DefaultFindFirstCallback;
  v13 = v5;
  v14 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  v15 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  v6 = Common::DirectoryTreeWalker::Walk(
         (Common::DirectoryTreeWalker *)&v7,
         (const unsigned __int16 *)this,
         (unsigned __int8)a2);
  Common::DirectoryTreeWalker::~DirectoryTreeWalker((PVOID *)&v7);
  return v6;
}
