/*
 * XREFs of AddToDirList @ 0x180262558
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A6CB4 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x18011B6EC (StringCchCopyW.c)
 *     IsInDirList @ 0x18026264C (IsInDirList.c)
 */

int __fastcall AddToDirList(__int64 a1, const WCHAR *a2)
{
  HGLOBAL v4; // rax
  int v5; // edi
  unsigned __int64 v6; // r8

  LODWORD(v4) = IsInDirList();
  if ( !(_DWORD)v4 )
  {
    if ( !*(_QWORD *)a1 )
    {
      v4 = GlobalAlloc(0x40u, 0x410uLL);
      *(_QWORD *)a1 = v4;
      if ( !v4 )
        return (int)v4;
      *(_DWORD *)(a1 + 8) = 1040;
      *(_DWORD *)(a1 + 12) = 1;
    }
    LODWORD(v4) = lstrlenW(a2);
    v5 = (_DWORD)v4 + 1;
    v6 = 2LL * (unsigned int)((_DWORD)v4 + 1);
    if ( v6 < 0x410 )
    {
      if ( v6 <= *(unsigned int *)(a1 + 8) - 2 * (unsigned __int64)*(unsigned int *)(a1 + 12) )
      {
LABEL_9:
        StringCchCopyW(
          (STRSAFE_LPWSTR)(*(_QWORD *)a1 + 2LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1)),
          ((unsigned __int64)*(unsigned int *)(a1 + 8) >> 1) - (unsigned int)(*(_DWORD *)(a1 + 12) - 1),
          a2);
        *(_DWORD *)(a1 + 12) += v5;
        v4 = *(HGLOBAL *)a1;
        *(_WORD *)(*(_QWORD *)a1 + 2LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1)) = 0;
        return (int)v4;
      }
      v4 = GlobalReAlloc(*(HGLOBAL *)a1, *(unsigned int *)(a1 + 8) + 1040LL, 0x42u);
      if ( v4 )
      {
        *(_DWORD *)(a1 + 8) += 1040;
        *(_QWORD *)a1 = v4;
        goto LABEL_9;
      }
    }
  }
  return (int)v4;
}
