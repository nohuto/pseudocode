/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180557E7C
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180557BA0 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1805585A8 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180558E64 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x180559004 (-GetCount@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x18055919C (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1805593CC (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180559468 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1805596F4 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18055AB04 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(CSlideshowWorker *this, unsigned __int64 a2, char *a3, int a4)
{
  CWallpaperCollection **v4; // rdi
  CWallpaperCollection *v6; // rcx
  CWallpaperCollection *v9; // rcx
  CFileSource *FileSource; // rsi
  int Candidates; // ebx
  int v12; // r14d
  CWallpaperCollection *v13; // rcx
  CWallpaperCollection *v14; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = a4;
  v4 = (CWallpaperCollection **)((char *)this + 600);
  v6 = (CWallpaperCollection *)*((_QWORD *)this + 75);
  if ( v6 && !CWallpaperCollection::GetCount(v6) )
  {
    CWallpaperCollection::Release(v9);
    *v4 = 0LL;
  }
  if ( *v4 )
  {
    Candidates = 0;
    goto LABEL_18;
  }
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  if ( !FileSource )
    return (unsigned int)-2147467259;
  v12 = *((_DWORD *)this + 5);
  Candidates = CFileSource::GetCandidates(FileSource, a2, (unsigned int)(v12 != 0) + 2, &v17, v4);
  if ( Candidates >= 0 )
  {
    if ( CWallpaperCollection::GetCount(*v4) || !a2 )
    {
LABEL_13:
      if ( Candidates >= 0 && v12 )
        CWallpaperCollection::Shuffle(*v4, (const unsigned __int16 *)(a2 & -(__int64)(v17 != 0)));
      goto LABEL_16;
    }
    CWallpaperCollection::Release(v13);
    Candidates = CFileSource::GetCandidates(FileSource, a2, 3LL, &v17, v4);
    if ( Candidates >= 0 )
    {
      if ( !CWallpaperCollection::GetCount(*v4) )
      {
        CWallpaperCollection::Release(v14);
        *v4 = 0LL;
        Candidates = -2147467259;
      }
      goto LABEL_13;
    }
  }
LABEL_16:
  CFileSource::Release(FileSource);
LABEL_18:
  if ( Candidates >= 0 )
  {
    Candidates = CWallpaperCollection::Pop(*v4, (unsigned __int16 **)&pv);
    if ( Candidates >= 0 )
    {
      Candidates = StringCchCopyW(a3, 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Candidates;
}
