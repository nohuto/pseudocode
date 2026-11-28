/*
 * XREFs of ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18039AF58
 * Callers:
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803A87B0 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHGetCompressedFileSizeW @ 0x1802E18EC (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802E302C (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x1802E3A04 (PathGetClusterSize.c)
 *     HIDA_FillFindData @ 0x1803A8C40 (HIDA_FillFindData.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x18048CD80 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 */

void __fastcall CFolderContentsInfo::SizeThreadProc(CFolderContentsInfo *this)
{
  HWND v2; // rcx
  unsigned int v3; // esi
  _DWORD *v4; // rdi
  unsigned int ClusterSize; // eax
  unsigned __int64 v6; // r14
  union _ULARGE_INTEGER v7; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h]
  WCHAR FileName[264]; // [rsp+48h] [rbp-C0h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(HWND *)this;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  v3 = 0;
  v4 = (_DWORD *)((char *)this + 560);
  while ( (unsigned int)HIDA_FillFindData(*((_QWORD *)this + 144), v3, FileName, (char *)this + 560, 0) )
  {
    if ( !*((_DWORD *)this + 2) )
      goto LABEL_20;
    if ( (*(_BYTE *)v4 & 0x10) != 0 )
    {
      CFolderContentsInfo::FolderSize(this, FileName);
      if ( *((_DWORD *)this + 292) )
        ++*((_DWORD *)this + 9);
    }
    else
    {
      ClusterSize = PathGetClusterSize(FileName);
      v6 = ClusterSize;
      if ( !GetFileAllStreamAllocationSize(FileName, ClusterSize, &v7) )
      {
        if ( *((_DWORD *)this + 293) && (*v4 & 0xA00) != 0 )
        {
          v7.LowPart = SHGetCompressedFileSizeW(FileName, &v7.HighPart);
        }
        else
        {
          v7.LowPart = *((_DWORD *)this + 148);
          v7.HighPart = *((_DWORD *)this + 147);
          v7.QuadPart = v6 * ((v6 + v7.QuadPart - 1) / v6);
        }
      }
      LODWORD(v8) = *((_DWORD *)this + 148);
      HIDWORD(v8) = *((_DWORD *)this + 147);
      *((_QWORD *)this + 2) += v8;
      *((_QWORD *)this + 3) += v7.QuadPart;
      ++*((_DWORD *)this + 8);
    }
    ++v3;
    *((_QWORD *)this + 147) = *((_QWORD *)this + 3);
  }
  if ( *((_DWORD *)this + 2) && *(_QWORD *)this )
  {
    KillTimer(*(HWND *)this, 1uLL);
    PostMessageW(*(HWND *)this, 0x113u, 1uLL, 0LL);
  }
LABEL_20:
  *((_DWORD *)this + 291) = 0;
}
