/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180254450
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x180321820 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180321870 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180048D74 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180049628 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x180321CB0 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1803220E4 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x180466CAC (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  signed int EncoderFromFormat; // ebx
  unsigned int v9; // r13d
  int v10; // esi
  __int64 v11; // r12
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  __int64 v14; // rcx
  const struct _GUID *v15; // rdx
  bool v16; // zf
  __int64 v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // r8d
  INT v21; // r10d
  __int64 v22; // rax
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int64 v25; // rax
  INT *p_value; // rcx
  int v27; // eax
  unsigned int *v28; // r9
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int *v31; // r8
  int v32; // eax
  int v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  GUID pguid; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v41; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v42; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v43[7]; // [rsp+98h] [rbp-68h] BYREF

  v3 = *a3;
  value = 0;
  v5 = *((_QWORD *)this + 22);
  pguid = v3;
  if ( v5 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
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
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v41);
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
      v42 = 0;
      memset_0(v43, 0, sizeof(v43));
      v14 = *((_QWORD *)this + 13);
      v15 = &FrameDimensionTime;
      v16 = *((_DWORD *)this + 32) == 0;
      v35 = 0;
      if ( v16 )
        v15 = &FrameDimensionPage;
      Gdiplus::Image::SelectActiveFrame(v14, v15, v13);
      v17 = *((_QWORD *)this + 14);
      if ( !v17 || v13 != *((_DWORD *)this + 41) )
        v17 = *((_QWORD *)this + 13);
      v18 = *(_QWORD *)&pguid.Data1 - ImageFormatTIFF;
      if ( *(_QWORD *)&pguid.Data1 == ImageFormatTIFF )
        v18 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
      if ( v18 || CImageData::_GetProperty(this, 0x103u, &varIn, 0x12u) < 0 )
        goto LABEL_40;
      switch ( varIn.uiVal )
      {
        case 1u:
          v35 = 6;
          break;
        case 2u:
        case 3u:
          v35 = 3;
          break;
        case 4u:
          v35 = 4;
          break;
        case 5u:
          v35 = 2;
          break;
        case 0x8005u:
          v35 = 5;
          break;
      }
      VariantClear(&varIn);
      if ( !v35 )
      {
LABEL_40:
        v19 = v42;
      }
      else
      {
        v43[2 * v42] = EncoderCompression;
        DWORD1(v43[2 * v42 + 1]) = 4;
        LODWORD(v43[2 * v42 + 1]) = 1;
        *((_QWORD *)&v43[2 * v42 + 1] + 1) = &v35;
        v19 = ++v42;
      }
      if ( v13 == v12 )
      {
        v20 = 0;
        v21 = value;
        v36 = 0;
        if ( !*((_DWORD *)this + 31) )
        {
          v22 = *((_QWORD *)this + 18) - ImageFormatJPEG;
          if ( !v22 )
            v22 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
          if ( !v22 )
          {
            v23 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
            if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
              v23 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
            if ( !v23 && !value )
            {
              v17 = *((_QWORD *)this + 13);
              switch ( *((_DWORD *)this + 30) )
              {
                case 0x5A:
                  v20 = 13;
                  break;
                case 0xB4:
                  v20 = 14;
                  break;
                case 0x10E:
                  v20 = 15;
                  break;
                default:
LABEL_57:
                  v24 = EncoderTransformation;
                  v25 = v19;
                  p_value = &v36;
LABEL_63:
                  v43[2 * v25] = v24;
                  DWORD1(v43[2 * v42 + 1]) = 4;
                  LODWORD(v43[2 * v42 + 1]) = 1;
                  *((_QWORD *)&v43[2 * v42 + 1] + 1) = p_value;
                  v19 = ++v42;
                  goto LABEL_64;
              }
              v36 = v20;
              goto LABEL_57;
            }
          }
        }
        if ( *((_DWORD *)this + 40) > 1u && !v10 )
        {
          v20 = 18;
          v36 = 18;
          v11 = v17;
          v43[2 * v19] = EncoderSaveFlag;
          DWORD1(v43[2 * v42 + 1]) = 4;
          LODWORD(v43[2 * v42 + 1]) = 1;
          *((_QWORD *)&v43[2 * v42 + 1] + 1) = &v36;
          v19 = ++v42;
        }
        if ( v21 > 0 )
        {
          v24 = EncoderQuality;
          v25 = v19;
          p_value = &value;
          goto LABEL_63;
        }
LABEL_64:
        if ( v20 )
        {
          v27 = GdipRemovePropertyItem(*(_QWORD *)(v17 + 8), 274LL);
          if ( v27 )
            *(_DWORD *)(v17 + 16) = v27;
          v19 = v42;
        }
        v28 = &v42;
        if ( !v19 )
          v28 = 0LL;
        v29 = GdipSaveImageToStream(*(_QWORD *)(v17 + 8), a2, &v41, v28);
        if ( v29 )
          *(_DWORD *)(v17 + 16) = v29;
        else
          v29 = 0;
        EncoderFromFormat = v29 != 0 ? 0x80004005 : 0;
        goto LABEL_85;
      }
      v36 = 23;
      v39 = 19;
      v43[2 * v19] = EncoderSaveFlag;
      DWORD1(v43[2 * v42 + 1]) = 4;
      LODWORD(v43[2 * v42 + 1]) = 1;
      *((_QWORD *)&v43[2 * v42 + 1] + 1) = &v36;
      v30 = ++v42;
      if ( v13 == v9 - 1 )
      {
        v43[2 * v30] = EncoderSaveFlag;
        DWORD1(v43[2 * v42 + 1]) = 4;
        LODWORD(v43[2 * v42 + 1]) = 1;
        *((_QWORD *)&v43[2 * v42 + 1] + 1) = &v39;
        v30 = ++v42;
      }
      v31 = &v42;
      if ( !v30 )
        v31 = 0LL;
      if ( v17 )
      {
        v32 = GdipSaveAddImage(*(_QWORD *)(v11 + 8), *(_QWORD *)(v17 + 8), v31);
        if ( v32 )
          *(_DWORD *)(v11 + 16) = v32;
        else
          v32 = 0;
        EncoderFromFormat = 0;
        if ( !v32 )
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
