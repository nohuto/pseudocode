/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180354BBC
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180354C50 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  int v1; // eax
  char v2; // dl
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]

  v6 = 0LL;
  v7 = 0LL;
  v1 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))a1->lpVtbl->GetContainerFormat)(a1, &v6);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v6 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( v6 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v3 = v7 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( !v3 )
      return 1;
    v4 = v6 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( v6 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
      v4 = v7 - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    if ( !v4 )
      return 1;
  }
  return v2;
}
