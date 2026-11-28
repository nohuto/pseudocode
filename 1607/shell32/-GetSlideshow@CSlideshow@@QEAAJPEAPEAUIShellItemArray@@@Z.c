/*
 * XREFs of ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180556D5C
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C4900 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x180066E08 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x180066FF0 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180067008 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804C41AC (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1805573DC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x180559E30 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18055AB04 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 */

__int64 __fastcall CSlideshow::GetSlideshow(CSlideshow *this, struct IShellItemArray **a2)
{
  int IsRunning; // eax
  CSlideshowWorker *v4; // rbx
  int v5; // edi
  _DWORD v7[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+3Ch] [rbp-14h]
  int v11; // [rsp+40h] [rbp-10h]
  CSlideshowWorker *FileSource; // [rsp+70h] [rbp+20h] BYREF

  FileSource = 0LL;
  IsRunning = CSlideshow::IsRunning(this, &FileSource);
  v4 = FileSource;
  if ( IsRunning )
  {
    FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)FileSource + 16));
    v5 = CFileSource::s_ConvertToShellItemArray(FileSource, a2);
    SafeRelease<CFileSource>(&FileSource);
  }
  else
  {
    v7[1] = 0;
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v7[0] = 1800000;
    v7[2] = 1000;
    v5 = CSlideshowSettings::Load((CSlideshowSettings *)v7, 1);
    if ( v5 >= 0 )
    {
      FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)v7);
      v5 = CFileSource::s_ConvertToShellItemArray(FileSource, a2);
      SafeRelease<CFileSource>(&FileSource);
    }
    CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)v7);
  }
  if ( v4 )
    CSlideshowWorker::Release(v4);
  return (unsigned int)v5;
}
