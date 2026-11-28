/*
 * XREFs of CreateIconFromBitmap @ 0x1800259D8
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180025C98 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x1800BED24 (-_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802D5D90 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1803F3DF0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x18050A2F0 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x1800BE59C (ImageList_CoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, void *a2, _QWORD *a3)
{
  HRESULT v6; // esi
  _BYTE pv[72]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+18h] BYREF
  void *v10; // [rsp+98h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = ImageList_CoCreateInstance(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v10);
  if ( v6 >= 0 )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v10 + 328LL))(
             v10,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, unsigned int *))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               0LL,
               &v9);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v10 + 80LL))(v10, v9, 0LL, a3);
      }
    }
    else
    {
      v6 = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
