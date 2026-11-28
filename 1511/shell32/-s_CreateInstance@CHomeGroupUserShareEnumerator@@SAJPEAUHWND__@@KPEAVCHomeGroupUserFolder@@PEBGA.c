/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SAJPEAUHWND__@@KPEAVCHomeGroupUserFolder@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804A59F8
 * Callers:
 *     ?EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804A3BD0 (-EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserShareEnumerator::s_CreateInstance(
        HWND a1,
        int a2,
        struct CHomeGroupUserFolder *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v10; // rax
  __int64 v11; // rdx
  void **v12; // rdi
  int v13; // esi
  unsigned __int64 v14; // r9

  *a6 = 0LL;
  v10 = (void **)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = 1;
    v10[2] = a1;
    *((_DWORD *)v10 + 6) = a2;
    v10[4] = 0LL;
    *v10 = &CHomeGroupUserShareEnumerator::`vftable';
    v10[5] = a3;
    v10[6] = 0LL;
    v10[7] = 0LL;
    _InterlockedAdd((volatile signed __int32 *)v10[5] + 22, 1u);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    v13 = _AllocStringWorker<CTLocalAllocPolicy>((void *)1, v11, a4, v14, 1LL, v12 + 6);
    if ( v13 >= 0 )
      v13 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*v12)(
              v12,
              &GUID_000214f2_0000_0000_c000_000000000046,
              a6);
    (*((void (__fastcall **)(void **))*v12 + 2))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
