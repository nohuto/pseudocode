/*
 * XREFs of ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18006DF90
 * Callers:
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x18006DB68 (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C9574 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageIdFromProductId @ 0x1800CA6B0 (PackageIdFromProductId.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E170 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18006E4E4 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall ReservedForLocalUse::FormatPackageId(
        ReservedForLocalUse *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rdx
  _WORD *v8; // rax
  __int16 v9; // cx
  unsigned __int16 *v10; // r9
  __int64 result; // rax
  unsigned int v12; // ecx
  unsigned int v13; // r14d
  unsigned int v14; // esi
  size_t v15; // rbx
  __int128 v16; // xmm0
  unsigned __int16 *v17; // rdi
  unsigned __int16 v18[2]; // [rsp+20h] [rbp-108h] BYREF
  int v19; // [rsp+24h] [rbp-104h] BYREF
  _OWORD v20[5]; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v21[8]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int Src[20]; // [rsp+A0h] [rbp-88h] BYREF

  v19 = 37;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)&v19, Src, a4) )
    return 87LL;
  v7 = 40LL;
  v8 = v20;
  while ( v7 != -2147483606 )
  {
    v9 = *(_WORD *)((char *)v8 + (char *)L"CN=" - (char *)v20);
    if ( !v9 )
      break;
    *v8++ = v9;
    if ( !--v7 )
    {
      --v8;
      break;
    }
  }
  *v8 = 0;
  RtlStringCchCatW((unsigned __int16 *)v20, 40LL, (char *)Src);
  *(_DWORD *)v18 = 14;
  result = ARI::Internal::PackagePublisherIdFromPublisher((ARI::Internal *)v20, v18, v21, v10);
  if ( !(_DWORD)result )
  {
    v12 = v19;
    v13 = *(_DWORD *)v18;
    v14 = 2 * (*(_DWORD *)v18 + v19) + 128;
    if ( *a3 < v14 )
    {
      result = 122LL;
    }
    else
    {
      *((_QWORD *)a4 + 1) = a2;
      *(_DWORD *)a4 = 0;
      v15 = v12;
      *((_DWORD *)a4 + 1) = 11;
      *((_QWORD *)a4 + 2) = a4 + 24;
      memcpy_0(a4 + 24, Src, v15 * 2);
      v16 = v20[0];
      v17 = &a4[v15 + 24];
      *((_QWORD *)a4 + 3) = v17;
      *(_OWORD *)v17 = v16;
      *((_OWORD *)v17 + 1) = v20[1];
      *((_OWORD *)v17 + 2) = v20[2];
      *((_OWORD *)v17 + 3) = v20[3];
      *((_OWORD *)v17 + 4) = v20[4];
      *((_QWORD *)a4 + 4) = 0LL;
      *((_QWORD *)a4 + 5) = v17 + 40;
      memcpy_0(v17 + 40, v21, 2LL * v13);
      result = 0LL;
    }
    *a3 = v14;
  }
  return result;
}
