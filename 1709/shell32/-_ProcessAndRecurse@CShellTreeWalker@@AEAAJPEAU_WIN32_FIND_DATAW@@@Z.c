/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18031836C
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803184EC (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     SHGetCompressedFileSizeW @ 0x1801FC6D0 (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x180237184 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x180237A90 (PathGetClusterSize.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x180318158 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_PathAppendNoStomp@@YAHPEAGKPEBG@Z @ 0x1803182DC (-_PathAppendNoStomp@@YAHPEAGKPEBG@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803184EC (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 */

__int64 __fastcall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v5; // r15
  __int64 QuadPart; // rbp
  char v7; // r14
  union _ULARGE_INTEGER v8; // rbx
  unsigned __int64 v9; // rbp
  union _ULARGE_INTEGER v11; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( (a2->dwFileAttributes & 0x10) == 0 )
  {
    ++*((_DWORD *)this + 6);
    v5 = (unsigned __int16 *)((char *)this + 56);
    v11.LowPart = a2->nFileSizeLow;
    QuadPart = 0LL;
    v7 = 1;
    v11.HighPart = a2->nFileSizeHigh;
    v8 = v11;
    *((_QWORD *)this + 5) += v11.QuadPart;
    if ( !_PathAppendNoStomp((char *)this + 56, (__int64)a2, a2->cFileName) )
      goto LABEL_19;
    if ( !GetFileAllStreamAllocationSize(v5, *((_DWORD *)this + 8), &v11) )
    {
      if ( (a2->dwFileAttributes & 0xA00) == 0 )
        goto LABEL_18;
      v11.LowPart = SHGetCompressedFileSizeW(v5, &v11.HighPart);
    }
    QuadPart = v11.QuadPart;
    v7 = 0;
LABEL_18:
    PathRemoveFileSpecW(v5);
    if ( !v7 )
    {
LABEL_20:
      *((_QWORD *)this + 6) += QuadPart;
      return (unsigned int)CShellTreeWalker::_CallCallBacks(this, 1, a2, QuadPart);
    }
LABEL_19:
    v9 = *((unsigned int *)this + 8) + v8.QuadPart - 1;
    QuadPart = v9 - v9 % *((unsigned int *)this + 8);
    goto LABEL_20;
  }
  ++*((_DWORD *)this + 5);
  if ( ((a2->dwFileAttributes & 0x400) == 0
     || (*((_BYTE *)this + 12) & 0x20) != 0
     || RtlIsNonEmptyDirectoryReparsePointAllowed(a2->dwReserved0))
    && _PathAppendNoStomp((char *)this + 56, (__int64)a2, a2->cFileName) )
  {
    ++*((_DWORD *)this + 7);
    v4 = CShellTreeWalker::_CallCallBacks(this, 2, a2, 0LL);
    if ( v4 )
    {
      if ( v4 == 1 )
        v4 = 0;
    }
    else if ( *((_DWORD *)this + 5) <= *((_DWORD *)this + 4) )
    {
      v4 = CShellTreeWalker::_WalkCurrentFolder(this);
    }
    CShellTreeWalker::_CallCallBacks(this, 3, 0LL, 0LL);
    PathRemoveFileSpecW((LPWSTR)this + 28);
    *((_DWORD *)this + 8) = PathGetClusterSize((unsigned __int16 *)this + 28);
  }
  --*((_DWORD *)this + 5);
  return v4;
}
