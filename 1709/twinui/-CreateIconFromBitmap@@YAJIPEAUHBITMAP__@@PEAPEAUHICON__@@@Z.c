/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180472E40
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180472F80 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800E7314 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIconFromBitmap(int cx, HBITMAP__ *hbmp, HICON__ **phico)
{
  __int64 (*v4)(...); // rax
  int v7; // ebx
  tagBITMAP bm; // [rsp+40h] [rbp-38h] BYREF
  int iIndex; // [rsp+90h] [rbp+18h] BYREF
  IImageList2 *pimlIcon; // [rsp+98h] [rbp+20h] BYREF

  *phico = 0LL;
  v4 = ppfn;
  if ( ppfn == (__int64 (*)(...))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&ppfn, "ImageList_CoCreateInstance");
    v4 = ppfn;
  }
  if ( v4 )
    v7 = v4(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &pimlIcon);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    if ( GetObjectW(hbmp, 32, &bm) )
    {
      v7 = pimlIcon->Initialize(pimlIcon, cx, cx, 196640u, 1, 1);
      if ( v7 >= 0 )
      {
        v7 = pimlIcon->Add(pimlIcon, hbmp, 0LL, &iIndex);
        if ( v7 >= 0 )
          v7 = pimlIcon->GetIcon(pimlIcon, iIndex, 0, phico);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    pimlIcon->Release(pimlIcon);
  }
  return (unsigned int)v7;
}
