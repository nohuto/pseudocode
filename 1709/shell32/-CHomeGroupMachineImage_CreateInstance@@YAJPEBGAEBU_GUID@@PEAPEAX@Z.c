/*
 * XREFs of ?CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041C858
 * Callers:
 *     ?GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180180670 (-GetUIObjectOf@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CHomeGroupMachineImage@@QEAA@XZ @ 0x18041C614 (--0CHomeGroupMachineImage@@QEAA@XZ.c)
 */

__int64 __fastcall CHomeGroupMachineImage_CreateInstance(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  int v6; // edi
  CHomeGroupMachineImage *v7; // rbx
  CHomeGroupMachineImage *v8; // rax
  CHomeGroupMachineImage *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char **v12; // rax
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-38h]

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = 0LL;
  v8 = (CHomeGroupMachineImage *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v9 = CHomeGroupMachineImage::CHomeGroupMachineImage(v8);
    v7 = v9;
    if ( v9 )
    {
      v12 = (char **)((char *)v9 + 40);
      v13 = -1LL;
      do
        ++v13;
      while ( a1[v13] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a1, v13, v15, v12);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(CHomeGroupMachineImage *, const struct _GUID *, void **))v7)(v7, a2, a3);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(CHomeGroupMachineImage *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v6;
}
