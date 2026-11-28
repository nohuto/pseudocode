/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180558E64
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180557E7C (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18010B888 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18055935C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1805598B8 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x180559A48 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18055A298 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x18055A32C (-s_CreateInstance@CWallpaperCollection@@SAJPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_A.c)
 */

__int64 __fastcall CFileSource::GetCandidates(HDPA **a1, const unsigned __int16 *a2, char a3, _DWORD *a4, _QWORD *a5)
{
  int AllCandidates; // ebx
  void *v10; // r14
  int CandidateFilePosition; // eax
  unsigned int v12; // edi
  unsigned int v13; // r13d
  unsigned int v14; // esi
  bool v15; // zf
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v17; // rax
  LPITEMIDLIST v18; // r13
  HDPA *lpMem; // [rsp+20h] [rbp-48h]
  _DWORD **v22; // [rsp+88h] [rbp+20h]

  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  AllCandidates = CFileSource::_GetAllCandidates((CFileSource *)a1);
  if ( AllCandidates >= 0 )
  {
    v10 = v22;
    if ( !a2 )
      goto LABEL_31;
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition((CFileSource *)a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      if ( *v22 )
        v12 = **v22;
      else
        v12 = 0;
      v13 = (unsigned int)a5;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v12 - (unsigned int)a5);
      if ( AllCandidates >= 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          if ( (a3 & 2) != 0 )
          {
            v14 = 0;
          }
          else
          {
            v14 = 0;
            v12 = v13;
          }
        }
        else
        {
          v15 = (a3 & 2) == 0;
          v14 = v13 + 1;
          if ( v15 )
            v14 = v12;
        }
        do
        {
          if ( v14 >= v12 )
            break;
          if ( v14 != v13 )
          {
            Ptr = (const ITEMIDLIST *)DPA_GetPtr(*a1[3], v14);
            if ( Ptr )
            {
              v17 = ILClone(Ptr);
              v18 = v17;
              if ( v17 )
              {
                AllCandidates = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(lpMem, v17);
                if ( AllCandidates < 0 )
                  CoTaskMemFree(v18);
              }
              v13 = (unsigned int)a5;
            }
            else
            {
              AllCandidates = -2147467259;
            }
          }
          ++v14;
        }
        while ( AllCandidates >= 0 );
        v10 = v22;
        if ( AllCandidates >= 0 )
        {
          AllCandidates = CWallpaperCollection::s_CreateInstance(lpMem);
          if ( AllCandidates >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(lpMem);
      }
      goto LABEL_32;
    }
    if ( CandidateFilePosition >= 0 )
LABEL_31:
      AllCandidates = CWallpaperCollection::s_CreateInstance(v22);
LABEL_32:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v10);
  }
  return (unsigned int)AllCandidates;
}
