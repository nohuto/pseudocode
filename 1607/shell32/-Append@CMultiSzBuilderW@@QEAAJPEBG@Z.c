/*
 * XREFs of ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180088B60
 * Callers:
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x1800F94A0 (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180154D90 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x1803C15D8 (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x18044A8D0 (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x18044A9D8 (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18055A940 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CMultiSzBuilderW::Append(CMultiSzBuilderW *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  unsigned int v6; // edi
  void *v8[7]; // [rsp+30h] [rbp-38h] BYREF

  v2 = -1LL;
  v5 = -2147024809;
  do
    ++v2;
  while ( a2[v2] );
  if ( (int)v2 <= 0 )
    return (unsigned int)v5;
  v6 = (v2 + *((_DWORD *)this + 2) + 513) & 0xFFFFFE00;
  if ( v6 <= *((_DWORD *)this + 3) )
  {
    v5 = 0;
    goto LABEL_6;
  }
  if ( v6 >= 0x7FFFFDFF )
  {
    v5 = -2147024882;
LABEL_6:
    if ( v5 >= 0 )
    {
      memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * ((int)v2 + 1));
      *((_DWORD *)this + 2) += v2 + 1;
      *(_WORD *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)) = 0;
    }
    return (unsigned int)v5;
  }
  v8[0] = 0LL;
  if ( !is_mul_ok(v6, 2uLL) )
    return (unsigned int)-2147024362;
  v5 = CTCoAllocPolicy::Realloc(v8, (v6 * (unsigned __int128)2uLL) >> 64, *(void **)this, 2LL * v6, v8);
  if ( v5 >= 0 )
  {
    *(void **)this = v8[0];
    *((_DWORD *)this + 3) = v6;
    goto LABEL_6;
  }
  return (unsigned int)v5;
}
