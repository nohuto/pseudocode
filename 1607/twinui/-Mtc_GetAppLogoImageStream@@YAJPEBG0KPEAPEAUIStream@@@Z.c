/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180573840
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180573988 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180275324 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     SHCreateMemoryStream @ 0x1803210A4 (SHCreateMemoryStream.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x1805736DC (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x180573E5C (-Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z.c)
 *     ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180574050 (-Mtc_ValidateFileSize@@YAJPEBGK@Z.c)
 */

__int64 __fastcall Mtc_GetAppLogoImageStream(
        PCNZWCH sourceString,
        unsigned __int16 *a2,
        __int64 a3,
        struct IStream **a4)
{
  unsigned int v5; // edx
  int ImageStreamData; // ebx
  unsigned int v7; // edx
  IStream *v8; // rcx
  IStream *ppstm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFile[520]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  ImageStreamData = Mtc_AlbumArtImagePathFromUri(a2, sourceString, pszFile);
  if ( ImageStreamData < 0 )
    goto LABEL_12;
  ImageStreamData = Mtc_ValidateFileSize((const unsigned __int16 *)pszFile, v5);
  if ( ImageStreamData < 0 )
    goto LABEL_12;
  ppstm = 0LL;
  ImageStreamData = SHCreateStreamOnFileEx(pszFile, 0x20u, 0, 0, 0LL, &ppstm);
  if ( ImageStreamData >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v12);
    ImageStreamData = Mtc_GetImageStreamData(ppstm, v7, v12, &v11);
    if ( ImageStreamData >= 0 )
      ImageStreamData = SHCreateMemoryStream(v12[0], v11, a4);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)v12);
  }
  v8 = ppstm;
  if ( ppstm )
  {
    ppstm = 0LL;
    ((void (__fastcall *)(IStream *))v8->Release)(v8);
  }
  if ( ImageStreamData < 0 )
  {
LABEL_12:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_5d8d8ee6f31b347d8cf6c97eb9f9263a_Traceguids,
        ImageStreamData);
    }
  }
  return (unsigned int)ImageStreamData;
}
