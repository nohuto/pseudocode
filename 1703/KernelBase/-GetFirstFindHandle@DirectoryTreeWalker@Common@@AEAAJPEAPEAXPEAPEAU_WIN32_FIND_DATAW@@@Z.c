/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800CDC54
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800CE1BC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  __int64 v7; // rax
  _WORD *v8; // rdx
  int v9; // r8d
  __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // rdx
  __int16 v15; // r9
  unsigned int v16; // ebp
  struct _WIN32_FIND_DATAW *v17; // rsi
  PVOID v18; // rbx
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  v7 = 0x8000LL;
  v8 = (_WORD *)*((_QWORD *)this + 1);
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = -1073741811;
  if ( v7 )
  {
    v9 = 0;
    v10 = 0x8000 - v7;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v9 >= 0 )
  {
    v11 = (char *)(*((_QWORD *)this + 1) + 2 * v10);
    v12 = 0x8000 - v10;
    if ( 0x8000 == v10 )
      goto LABEL_17;
    v13 = 2147483646LL;
    v14 = (char *)L"\\*" - v11;
    while ( v13 )
    {
      v15 = *(_WORD *)&v11[v14];
      if ( !v15 )
        break;
      *(_WORD *)v11 = v15;
      --v13;
      v11 += 2;
      if ( !--v12 )
        goto LABEL_17;
    }
    if ( !v12 )
LABEL_17:
      v11 -= 2;
    *(_WORD *)v11 = 0;
  }
  *((_QWORD *)this + 2) += 2LL;
  v20 = -1LL;
  v16 = 14;
  P = 0LL;
  Common::GlobalHeap::Alloc(0x250uLL, &P);
  v17 = (struct _WIN32_FIND_DATAW *)P;
  v18 = P;
  if ( P )
    v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, PVOID))this + 7))(
            *((_QWORD *)this + 6),
            *((_QWORD *)this + 1),
            &v20,
            P);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v16 )
  {
    v18 = 0LL;
    *a2 = (void *)v20;
    *a3 = v17;
  }
  Common::GlobalHeap::Free(v18);
  return v16;
}
