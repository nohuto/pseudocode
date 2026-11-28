/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1804C266C
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1804C1660 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1804C25B4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1804C2B58 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1804C305C (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1804C31F0 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1804C3A18 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x1804C3AAC (-s_CreateInstance@CWallpaperCollection@@SAJPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_A.c)
 */

__int64 __fastcall CFileSource::GetCandidates(HDPA **a1, const unsigned __int16 *a2, char a3, _DWORD *a4, _QWORD *a5)
{
  int AllCandidates; // ebx
  int CandidateFilePosition; // eax
  unsigned int v11; // edi
  unsigned int v12; // r13d
  unsigned int v13; // ebp
  unsigned int v14; // esi
  bool v15; // zf
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v17; // rax
  LPITEMIDLIST v18; // r13
  HDPA *v20; // [rsp+20h] [rbp-48h]
  unsigned int **v22; // [rsp+88h] [rbp+20h]

  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  AllCandidates = CFileSource::_GetAllCandidates((CFileSource *)a1);
  if ( AllCandidates >= 0 )
  {
    if ( !a2 )
      goto LABEL_31;
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition((CFileSource *)a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      if ( *v22 )
        v11 = **v22;
      else
        v11 = 0;
      v12 = (unsigned int)a5;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v11 - (unsigned int)a5);
      if ( AllCandidates >= 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          v13 = v12;
          if ( (a3 & 2) != 0 )
            v13 = v11;
          v14 = 0;
        }
        else
        {
          v15 = (a3 & 2) == 0;
          v13 = v11;
          v14 = v12 + 1;
          if ( v15 )
            v14 = v11;
        }
        do
        {
          if ( v14 >= v13 )
            break;
          if ( v14 != v12 )
          {
            Ptr = (const ITEMIDLIST *)DPA_GetPtr(*a1[3], v14);
            if ( Ptr )
            {
              v17 = ILClone(Ptr);
              v18 = v17;
              if ( v17 )
              {
                AllCandidates = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(v20, v17);
                if ( AllCandidates < 0 )
                  CoTaskMemFree(v18);
              }
              v12 = (unsigned int)a5;
            }
            else
            {
              AllCandidates = -2147467259;
            }
          }
          ++v14;
        }
        while ( AllCandidates >= 0 );
        if ( AllCandidates >= 0 )
        {
          AllCandidates = CWallpaperCollection::s_CreateInstance(v20);
          if ( AllCandidates >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release();
      }
      goto LABEL_32;
    }
    if ( CandidateFilePosition >= 0 )
LABEL_31:
      AllCandidates = CWallpaperCollection::s_CreateInstance(v22);
LABEL_32:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release();
  }
  return (unsigned int)AllCandidates;
}
