/*
 * XREFs of ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800115E0
 * Callers:
 *     ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x180011370 (-DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802516B0 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180251758 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1802520E0 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::SetData(
        STGMEDIUM *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  int v8; // ebx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  unsigned int v10; // r12d
  STGMEDIUM *v11; // rbp
  IUnknown *pUnkForRelease; // rcx
  STGMEDIUM *v13; // rax
  unsigned int v14; // ecx
  STGMEDIUM *v15; // rdi
  IUnknown *v17; // rcx

  if ( a4 )
  {
    v8 = -2147024882;
    p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&this[51].hBitmap;
    v10 = 0;
    v11 = this + 4;
    while ( v8 < 0 )
    {
      if ( LOWORD(v11[-1].tymed) == a2->cfFormat
        && v11->tymed == a2->tymed
        && LODWORD(v11[-1].pUnkForRelease) == a2->dwAspect )
      {
        v8 = 0;
        if ( a3->hBitmap )
        {
          if ( a3->hBitmap != p_hBitmap->hBitmap )
          {
            if ( p_hBitmap->hBitmap )
              ReleaseStgMedium(&this[(int)v10 + 51]);
            *(_OWORD *)&p_hBitmap[-1].hBitmap = *(_OWORD *)&a3->tymed;
            p_hBitmap[1].hBitmap = (HBITMAP)a3->pUnkForRelease;
          }
        }
      }
      ++v10;
      v11 = (STGMEDIUM *)((char *)v11 + 32);
      p_hBitmap += 3;
      if ( v10 >= 0x24 )
      {
        if ( v8 < 0 )
        {
          pUnkForRelease = this[1].pUnkForRelease;
          if ( !pUnkForRelease
            || (v8 = ((__int64 (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))pUnkForRelease->lpVtbl[2].AddRef)(
                       pUnkForRelease,
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && a2->cfFormat == 2 )
            {
              v13 = this + 3;
              v14 = 0;
              v15 = this + 51;
              do
              {
                if ( v8 >= 0 )
                  break;
                if ( !LOWORD(v13->tymed) )
                {
                  v8 = 0;
                  *(_OWORD *)&v15->tymed = *(_OWORD *)&a3->tymed;
                  v15->pUnkForRelease = a3->pUnkForRelease;
                  *(_OWORD *)&v13->tymed = *(_OWORD *)&a2->cfFormat;
                  *(_OWORD *)&v13->pUnkForRelease = *(_OWORD *)&a2->dwAspect;
                }
                ++v14;
                ++v15;
                v13 = (STGMEDIUM *)((char *)v13 + 32);
              }
              while ( v14 < 0x24 );
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v17 = this[1].pUnkForRelease;
    if ( v17 )
      return ((unsigned int (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))v17->lpVtbl[2].AddRef)(
               v17,
               a2,
               a3,
               0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
