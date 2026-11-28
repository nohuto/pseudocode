/*
 * XREFs of ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800044E0
 * Callers:
 *     DataObj_SetGlobal @ 0x180004458 (DataObj_SetGlobal.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029B4D0 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029B57C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18029C0A0 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIDLDataObj::SetData(
        CIDLDataObj *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  int v8; // ebx
  HBITMAP *v9; // r15
  int v10; // r12d
  _DWORD *v11; // rbp
  __int64 v12; // r15
  _OWORD *v13; // rcx
  int v14; // edx
  char *v15; // rdi
  __int64 v17; // rdi

  if ( a4 )
  {
    v8 = -2147024882;
    v9 = (HBITMAP *)((char *)this + 1264);
    v10 = 0;
    v11 = (_DWORD *)((char *)this + 96);
    while ( v8 < 0 )
    {
      if ( *((_WORD *)v11 - 12) == a2->cfFormat && *v11 == a2->tymed && *(v11 - 2) == a2->dwAspect )
      {
        v8 = 0;
        if ( a3->hBitmap )
        {
          if ( a3->hBitmap != *v9 )
          {
            if ( *v9 )
              ReleaseStgMedium((LPSTGMEDIUM)((char *)this + 16 * v10 + 8 * v10 + 1256));
            *(_OWORD *)(v9 - 1) = *(_OWORD *)&a3->tymed;
            v9[1] = (HBITMAP)a3->pUnkForRelease;
          }
        }
      }
      ++v10;
      v11 += 8;
      v9 += 3;
      if ( (unsigned __int64)v10 >= 0x25 )
      {
        if ( v8 < 0 )
        {
          v12 = *((_QWORD *)this + 5);
          if ( !v12
            || (v8 = (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))(*(_QWORD *)v12 + 56LL))(
                       *((_QWORD *)this + 5),
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && a2->cfFormat == 2 )
            {
              v13 = (_OWORD *)((char *)this + 72);
              v14 = 0;
              v15 = (char *)this + 1256;
              do
              {
                if ( v8 >= 0 )
                  break;
                if ( !*(_WORD *)v13 )
                {
                  v8 = 0;
                  *(_OWORD *)v15 = *(_OWORD *)&a3->tymed;
                  *((_QWORD *)v15 + 2) = a3->pUnkForRelease;
                  *v13 = *(_OWORD *)&a2->cfFormat;
                  v13[1] = *(_OWORD *)&a2->dwAspect;
                }
                ++v14;
                v15 += 24;
                v13 += 2;
              }
              while ( (unsigned __int64)v14 < 0x25 );
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v17 = *((_QWORD *)this + 5);
    if ( v17 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))(*(_QWORD *)v17 + 56LL))(
                             *((_QWORD *)this + 5),
                             a2,
                             a3,
                             0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
