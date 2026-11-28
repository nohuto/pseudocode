/*
 * XREFs of ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C05A0
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804460B0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B6A24 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800B6F34 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180445910 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804C0C04 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C2B80 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1804C35B4 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CSlideshow::GetSlideshow(CSlideshow *this, struct IShellItemArray **a2)
{
  CSlideshowWorker *v3; // rcx
  volatile signed __int32 *v4; // rax
  unsigned int v5; // edi
  int v6; // eax
  CFileSource *v7; // rbx
  CFileSource *v9; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v10[4]; // [rsp+28h] [rbp-28h] BYREF
  struct CFileSource *v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+44h] [rbp-Ch]
  int v14; // [rsp+48h] [rbp-8h]
  CSlideshowWorker *v15; // [rsp+80h] [rbp+30h] BYREF
  CFileSource *v16; // [rsp+88h] [rbp+38h] BYREF

  v15 = 0LL;
  if ( (unsigned int)CSlideshow::IsRunning(this, &v15) )
  {
    v3 = v15;
    v4 = (volatile signed __int32 *)*((_QWORD *)v15 + 4);
    if ( v4 )
      _InterlockedIncrement(v4);
    v16 = (CFileSource *)*((_QWORD *)v3 + 4);
    v5 = CFileSource::s_ConvertToShellItemArray(v16, a2);
    SafeRelease<CFileSource>(&v16);
  }
  else
  {
    v10[1] = 0;
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v10[0] = 1800000;
    v10[2] = 1000;
    v6 = CSlideshowSettings::Load((CSlideshowSettings *)v10, 1);
    v7 = v11;
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( v11 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v11);
        v7 = v11;
      }
      v9 = v7;
      v5 = CFileSource::s_ConvertToShellItemArray(v7, a2);
      SafeRelease<CFileSource>(&v9);
    }
    if ( v7 )
      CFileSource::Release(v7);
  }
  if ( v15 )
    CSlideshowWorker::Release(v15);
  return v5;
}
