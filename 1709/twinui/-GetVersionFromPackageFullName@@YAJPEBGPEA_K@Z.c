/*
 * XREFs of ?GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z @ 0x180495E0C
 * Callers:
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180495DC8 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 */

__int64 __fastcall GetVersionFromPackageFullName(const wchar_t *pszPackageFullName, unsigned __int64 *pui64Version)
{
  LONG v4; // eax
  void *v5; // rcx
  int v6; // ebx
  unsigned __int8 *v7; // rdi
  LONG v8; // eax
  unsigned int cbPackageId; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 *pbPackageId; // [rsp+50h] [rbp+18h] BYREF

  *pui64Version = 0LL;
  cbPackageId = 0;
  v4 = PackageIdFromFullName(pszPackageFullName, 0, &cbPackageId, 0LL);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 == -2147024774 )
  {
    if ( cbPackageId >= 0x30 )
    {
      v6 = CTCoAllocPolicy::Alloc(v5, 1, cbPackageId, (void **)&pbPackageId);
      if ( v6 >= 0 )
      {
        v7 = pbPackageId;
        v8 = PackageIdFromFullName(pszPackageFullName, 0, &cbPackageId, pbPackageId);
        v6 = v8;
        if ( v8 > 0 )
          v6 = (unsigned __int16)v8 | 0x80070000;
        if ( v6 >= 0 )
          *pui64Version = *((_QWORD *)v7 + 1);
        CoTaskMemFree_0(v7);
      }
    }
  }
  else if ( v6 >= 0 )
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
