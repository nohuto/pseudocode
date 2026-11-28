/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180215044
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x18030C340 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18030C390 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800262D8 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180026F34 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x180212690 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x18030C7F0 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x18030CC58 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, __int64 SecuritySet, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v4; // rsi
  __int64 v6; // rax
  int v7; // eax
  signed int EncoderFromFormat; // ebx
  unsigned int v9; // r13d
  int v10; // esi
  __int64 v11; // r12
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  const struct _GUID *v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int v17; // ecx
  int v18; // r8d
  INT v19; // r10d
  __int64 v20; // rax
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // rax
  INT *p_value; // rcx
  int v25; // eax
  unsigned int *v26; // r9
  int v27; // eax
  unsigned int v28; // ecx
  unsigned int *v29; // r8
  int v30; // eax
  int v33; // [rsp+28h] [rbp-D8h] BYREF
  int v34; // [rsp+2Ch] [rbp-D4h] BYREF
  INT value; // [rsp+30h] [rbp-D0h] BYREF
  GUID pguid; // [rsp+38h] [rbp-C8h] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v40; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v41[7]; // [rsp+88h] [rbp-78h] BYREF

  v3 = *a3;
  v4 = *((_QWORD *)this + 22);
  value = 0;
  pguid = v3;
  if ( v4 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v4 + 24LL))(
           v4,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    v6 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
    if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
      v6 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
    if ( !v6 )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v7 = value;
      if ( value < 0 )
        v7 = 0;
      if ( v7 > 100 )
        v7 = 100;
      value = v7;
    }
  }
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v39);
  if ( EncoderFromFormat >= 0 )
  {
    v9 = *((_DWORD *)this + 40);
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
    if ( v9 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v12 = *((_DWORD *)this + 41);
      v10 = 1;
      v9 = v12 + 1;
    }
    v13 = v12;
    do
    {
      if ( v13 >= v9 )
        break;
      v40 = 0;
      memset_0(v41, 0, sizeof(v41));
      v33 = 0;
      v14 = &FrameDimensionTime;
      if ( !*((_DWORD *)this + 32) )
        v14 = &FrameDimensionPage;
      Gdiplus::Image::SelectActiveFrame(*((_QWORD *)this + 13), v14, v13);
      v15 = *((_QWORD *)this + 14);
      if ( !v15 || v13 != *((_DWORD *)this + 41) )
        v15 = *((_QWORD *)this + 13);
      v16 = *(_QWORD *)&pguid.Data1 - ImageFormatTIFF;
      if ( *(_QWORD *)&pguid.Data1 == ImageFormatTIFF )
        v16 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
      if ( v16 || CImageData::_GetProperty(this, 0x103u, &varIn, 0x12u) < 0 )
        goto LABEL_40;
      switch ( varIn.uiVal )
      {
        case 1u:
          v33 = 6;
          break;
        case 2u:
        case 3u:
          v33 = 3;
          break;
        case 4u:
          v33 = 4;
          break;
        case 5u:
          v33 = 2;
          break;
        case 0x8005u:
          v33 = 5;
          break;
      }
      VariantClear(&varIn);
      if ( !v33 )
      {
LABEL_40:
        v17 = v40;
      }
      else
      {
        v41[2 * v40] = EncoderCompression;
        DWORD1(v41[2 * v40 + 1]) = 4;
        LODWORD(v41[2 * v40 + 1]) = 1;
        *((_QWORD *)&v41[2 * v40 + 1] + 1) = &v33;
        v17 = ++v40;
      }
      if ( v13 == v12 )
      {
        v18 = 0;
        v19 = value;
        v34 = 0;
        if ( !*((_DWORD *)this + 31) )
        {
          v20 = *((_QWORD *)this + 18) - ImageFormatJPEG;
          if ( !v20 )
            v20 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
          if ( !v20 )
          {
            v21 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
            if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
              v21 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
            if ( !v21 && !value )
            {
              v15 = *((_QWORD *)this + 13);
              switch ( *((_DWORD *)this + 30) )
              {
                case 0x5A:
                  v18 = 13;
                  break;
                case 0xB4:
                  v18 = 14;
                  break;
                case 0x10E:
                  v18 = 15;
                  break;
                default:
LABEL_57:
                  v22 = EncoderTransformation;
                  v23 = v17;
                  p_value = &v34;
LABEL_63:
                  v41[2 * v23] = v22;
                  DWORD1(v41[2 * v40 + 1]) = 4;
                  LODWORD(v41[2 * v40 + 1]) = 1;
                  *((_QWORD *)&v41[2 * v40 + 1] + 1) = p_value;
                  v17 = ++v40;
                  goto LABEL_64;
              }
              v34 = v18;
              goto LABEL_57;
            }
          }
        }
        if ( *((_DWORD *)this + 40) > 1u && !v10 )
        {
          v18 = 18;
          v34 = 18;
          v11 = v15;
          v41[2 * v17] = EncoderSaveFlag;
          DWORD1(v41[2 * v40 + 1]) = 4;
          LODWORD(v41[2 * v40 + 1]) = 1;
          *((_QWORD *)&v41[2 * v40 + 1] + 1) = &v34;
          v17 = ++v40;
        }
        if ( v19 > 0 )
        {
          v22 = EncoderQuality;
          v23 = v17;
          p_value = &value;
          goto LABEL_63;
        }
LABEL_64:
        if ( v18 )
        {
          v25 = GdipRemovePropertyItem(*(_QWORD *)(v15 + 8), 274LL);
          if ( v25 )
            *(_DWORD *)(v15 + 16) = v25;
          v17 = v40;
        }
        v26 = &v40;
        if ( !v17 )
          v26 = 0LL;
        v27 = GdipSaveImageToStream(*(_QWORD *)(v15 + 8), SecuritySet, &v39, v26);
        if ( v27 )
          *(_DWORD *)(v15 + 16) = v27;
        else
          v27 = 0;
        EncoderFromFormat = v27 != 0 ? 0x80004005 : 0;
        goto LABEL_85;
      }
      v34 = 23;
      v37 = 19;
      v41[2 * v17] = EncoderSaveFlag;
      DWORD1(v41[2 * v40 + 1]) = 4;
      LODWORD(v41[2 * v40 + 1]) = 1;
      *((_QWORD *)&v41[2 * v40 + 1] + 1) = &v34;
      v28 = ++v40;
      if ( v13 == v9 - 1 )
      {
        v41[2 * v28] = EncoderSaveFlag;
        DWORD1(v41[2 * v40 + 1]) = 4;
        LODWORD(v41[2 * v40 + 1]) = 1;
        *((_QWORD *)&v41[2 * v40 + 1] + 1) = &v37;
        v28 = ++v40;
      }
      v29 = &v40;
      if ( !v28 )
        v29 = 0LL;
      if ( v15 )
      {
        v30 = GdipSaveAddImage(*(_QWORD *)(v11 + 8), *(_QWORD *)(v15 + 8), v29);
        if ( v30 )
          *(_DWORD *)(v11 + 16) = v30;
        else
          v30 = 0;
        EncoderFromFormat = 0;
        if ( !v30 )
          goto LABEL_85;
      }
      else
      {
        *(_DWORD *)(v11 + 16) = 2;
      }
      EncoderFromFormat = -2147467259;
LABEL_85:
      ++v13;
    }
    while ( EncoderFromFormat >= 0 );
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)EncoderFromFormat;
}
