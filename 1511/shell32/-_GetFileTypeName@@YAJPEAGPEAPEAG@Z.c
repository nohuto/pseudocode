/*
 * XREFs of ?_GetFileTypeName@@YAJPEAGPEAPEAG@Z @ 0x1800DEBAC
 * Callers:
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800DEB60 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall _GetFileTypeName(unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 a3)
{
  HRESULT result; // eax
  unsigned __int16 *v5; // rdi
  void *v6; // [rsp+20h] [rbp-338h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-328h] BYREF
  WCHAR psz[264]; // [rsp+130h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4130LL,
             a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
             v6,
             a2);
  if ( *a1 != 46 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4130LL,
             a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
             v6,
             a2);
  v5 = a1 + 1;
  if ( !a1[1] )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4130LL,
             a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
             v6,
             a2);
  CharUpperW(a1);
  if ( LoadStringW(g_hinst, 0x2780u, Buffer, 128) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = StringCchPrintfW(psz, 0x104uLL, Buffer, v5);
    if ( result >= 0 )
      return SHStrDupW(psz, a2);
  }
  return result;
}
