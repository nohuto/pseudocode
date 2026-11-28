/*
 * XREFs of ?_GetFileTypeName@@YAJPEAGPEAPEAG@Z @ 0x18008A288
 * Callers:
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A4A80 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFileTypeName(unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 a3)
{
  __int64 result; // rax
  unsigned __int16 *v4; // rbx
  __int64 v5; // rcx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r9
  void *v9; // [rsp+20h] [rbp-338h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-328h] BYREF
  unsigned __int16 v11[264]; // [rsp+130h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4130LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a2);
  if ( *a1 != 46 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4130LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a2);
  v4 = a1 + 1;
  if ( !a1[1] )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4130LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a2);
  CharUpperW(a1);
  if ( LoadStringW(g_hinst, 0x2780u, Buffer, 128) || (result = ResultFromKnownLastError(v5), (int)result >= 0) )
  {
    result = StringCchPrintfW(v11, 0x104uLL, Buffer, v4);
    if ( (int)result >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v11[v8] );
      return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (unsigned int)v11, v8);
    }
  }
  return result;
}
