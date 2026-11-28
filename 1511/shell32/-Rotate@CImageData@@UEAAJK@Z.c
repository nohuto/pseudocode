/*
 * XREFs of ?Rotate@CImageData@@UEAAJK@Z @ 0x18030C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800264F8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x18030C7F0 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x18030D198 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::Rotate(CImageData *this, int a2)
{
  int v4; // edx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rsi
  const struct _GUID *v11; // rdx
  int v12; // eax

  v6 = CImageData::_EnsureImage(this);
  if ( v6 < 0 )
    return (unsigned int)v6;
  if ( *(_DWORD *)(v5 + 128) )
    return 2147745793LL;
  v8 = 0;
  switch ( v4 )
  {
    case 0:
      v6 = 1;
LABEL_13:
      if ( !v6 )
      {
        v9 = *(_QWORD *)(v5 + 112);
        if ( !v9 )
          v9 = *(_QWORD *)(v5 + 104);
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        if ( v10 )
        {
          v11 = &FrameDimensionTime;
          if ( !*((_DWORD *)this + 32) )
            v11 = &FrameDimensionPage;
          if ( (unsigned int)Gdiplus::Image::SelectActiveFrame(v10, v11, *((unsigned int *)this + 41))
            || ((v12 = GdipImageRotateFlip(*(_QWORD *)(v10 + 8), v8)) == 0 ? (v12 = 0) : (*(_DWORD *)(v10 + 16) = v12),
                v12) )
          {
            v6 = -2147467259;
            (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
          }
          else
          {
            v6 = 0;
            *((_DWORD *)this + 30) = (a2 + *((_DWORD *)this + 30)) % 0x168u;
            CImageData::_SetEditImage(this, (struct Image *)v10);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      return (unsigned int)v6;
    case 90:
      v8 = 1;
      goto LABEL_13;
    case 180:
      v8 = 2;
      goto LABEL_13;
    case 270:
      v8 = 3;
      goto LABEL_13;
  }
  return (unsigned int)-2147024809;
}
