/*
 * XREFs of ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180046428
 * Callers:
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800CEE44 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromId @ 0x1800D1740 (PackageFamilyNameFromId.c)
 * Callees:
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180043B90 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800442B0 (-IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800D2768 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800D2888 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageFamilyNameFromId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  ReservedForLocalUse *v7; // rcx
  unsigned int *v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rdi
  wchar_t *v11; // rcx
  const void *v13; // rdx
  unsigned int v14; // edi
  int v16; // eax
  unsigned int v17; // ecx
  unsigned __int16 *v18; // [rsp+28h] [rbp-71h]
  unsigned int v19; // [rsp+30h] [rbp-69h] BYREF
  ReservedForLocalUse *v20; // [rsp+34h] [rbp-65h] BYREF
  unsigned int Src[32]; // [rsp+40h] [rbp-59h] BYREF

  if ( !this || !a2 || a2->reserved && !a3 )
    return 87LL;
  v7 = (ReservedForLocalUse *)*((_QWORD *)this + 2);
  v19 = 0;
  if ( !ReservedForLocalUse::FormatName(v7, (const unsigned __int16 *)a2, &v19, (char *)Src) )
    return 87LL;
  v9 = v19;
  *((_WORD *)Src + v19) = 95;
  v10 = v9 + 1;
  v11 = (wchar_t *)*((_QWORD *)this + 5);
  v19 = v10;
  if ( !(v11
       ? ReservedForLocalUse::IsPublisherIdValid(v11, (const unsigned __int16 *)&v20, v8)
       : ReservedForLocalUse::IsPublisherValid(*((ReservedForLocalUse **)this + 3), (const unsigned __int16 *)&v20, v8)) )
    return 87LL;
  if ( a2->reserved < (unsigned int)(v10 + 14) )
  {
    a2->reserved = v10 + 14;
    return 122LL;
  }
  else
  {
    v13 = (const void *)*((_QWORD *)this + 5);
    if ( v13 )
    {
      memcpy_0((char *)Src + 2 * v10, v13, 2LL * (unsigned int)v20);
      v14 = v10 + 13;
LABEL_12:
      memcpy_0(a3, Src, 2LL * v14);
      *((_WORD *)a3 + v14) = 0;
      a2->reserved = v14 + 1;
      return 0LL;
    }
    v16 = ReservedForLocalUse::HashThePublisher(
            (ReservedForLocalUse *)(unsigned int)v20,
            *((_QWORD *)this + 3),
            (const unsigned __int16 *)0x40,
            (unsigned int)&v19,
            Src,
            v18);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v14 = v19;
      goto LABEL_12;
    }
    if ( (v16 & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)v16;
    return v17;
  }
}
