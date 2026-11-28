/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1804BF410
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x1804BF144 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1804BFB20 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1804C041C (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1804C05B4 (-GetCount@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z @ 0x1804C0750 (-Pop@CWallpaperCollection@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C0930 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x1804C09C0 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1804C0C50 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextWallpaper(CSlideshowWorker *this, unsigned __int64 a2, char *a3, int a4)
{
  CWallpaperCollection **v4; // rdi
  CWallpaperCollection *v6; // rcx
  CWallpaperCollection *v9; // rcx
  volatile signed __int32 *v10; // rax
  CFileSource *v11; // rsi
  int Candidates; // ebx
  int v13; // r14d
  CWallpaperCollection *v14; // rcx
  CWallpaperCollection *v15; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+78h] [rbp+20h] BYREF

  v18 = a4;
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
    goto LABEL_20;
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v10 )
    _InterlockedIncrement(v10);
  v11 = (CFileSource *)*((_QWORD *)this + 4);
  if ( !v11 )
    return (unsigned int)-2147467259;
  v13 = *((_DWORD *)this + 5);
  Candidates = CFileSource::GetCandidates(v11, a2, (unsigned int)(v13 != 0) + 2, &v18, v4);
  if ( Candidates >= 0 )
  {
    if ( CWallpaperCollection::GetCount(*v4) || !a2 )
    {
LABEL_15:
      if ( Candidates >= 0 && v13 )
        CWallpaperCollection::Shuffle(*v4, (const unsigned __int16 *)(a2 & -(__int64)(v18 != 0)));
      goto LABEL_18;
    }
    CWallpaperCollection::Release(v14);
    Candidates = CFileSource::GetCandidates(v11, a2, 3LL, &v18, v4);
    if ( Candidates >= 0 )
    {
      if ( !CWallpaperCollection::GetCount(*v4) )
      {
        CWallpaperCollection::Release(v15);
        *v4 = 0LL;
        Candidates = -2147467259;
      }
      goto LABEL_15;
    }
  }
LABEL_18:
  CFileSource::Release(v11);
LABEL_20:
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
