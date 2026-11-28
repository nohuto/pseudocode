/*
 * XREFs of ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180030AB8
 * Callers:
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180006088 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180030BE0 (PackageFamilyNameFromFullName.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8A0C (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromId @ 0x1800B9910 (PackageFamilyNameFromId.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BD6D8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800310A8 (-IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180032990 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x180035810 (-Win32FromResult@@YAKJ@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800BA654 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800BA730 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

unsigned int __fastcall ARI::Internal::PackageFamilyNameFromId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  ReservedForLocalUse *v7; // rcx
  unsigned int *v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rbx
  ReservedForLocalUse *v11; // rcx
  unsigned int v13; // r14d
  const void *v14; // rdx
  int v16; // eax
  unsigned __int16 *v17; // [rsp+20h] [rbp-89h]
  unsigned __int16 *v18; // [rsp+28h] [rbp-81h]
  unsigned int v19; // [rsp+30h] [rbp-79h] BYREF
  ReservedForLocalUse *v20; // [rsp+34h] [rbp-75h] BYREF
  unsigned int Src[32]; // [rsp+40h] [rbp-69h] BYREF

  if ( !this || !a2 || a2->reserved && !a3 )
    return 87;
  v7 = (ReservedForLocalUse *)*((_QWORD *)this + 2);
  v19 = 0;
  if ( !ReservedForLocalUse::FormatName(v7, (const unsigned __int16 *)a2, (unsigned int)&v19, Src, v17) )
    return 87;
  v9 = v19;
  *((_WORD *)Src + v19) = 95;
  v10 = v9 + 1;
  v11 = (ReservedForLocalUse *)*((_QWORD *)this + 5);
  v19 = v10;
  if ( !(v11
       ? ReservedForLocalUse::IsPublisherIdValid(v11, (const unsigned __int16 *)&v20, v8)
       : ReservedForLocalUse::IsPublisherValid(*((ReservedForLocalUse **)this + 3), (const unsigned __int16 *)&v20, v8)) )
    return 87;
  v13 = v10 + 13;
  if ( a2->reserved < (unsigned int)(v10 + 14) )
  {
    a2->reserved = v10 + 14;
    return 122;
  }
  else
  {
    v14 = (const void *)*((_QWORD *)this + 5);
    if ( v14 )
    {
      memcpy_0((char *)Src + 2 * v10, v14, 2LL * (unsigned int)v20);
LABEL_12:
      memcpy_0(a3, Src, 2LL * v13);
      *((_WORD *)a3 + v13) = 0;
      a2->reserved = v13 + 1;
      return 0;
    }
    v16 = ReservedForLocalUse::HashThePublisher(
            (ReservedForLocalUse *)(unsigned int)v20,
            *((_QWORD *)this + 3),
            (const unsigned __int16 *)0x40,
            (unsigned int)&v19,
            Src,
            v18);
    if ( v16 >= 0 )
    {
      v13 = v19;
      goto LABEL_12;
    }
    return Win32FromResult(v16);
  }
}
