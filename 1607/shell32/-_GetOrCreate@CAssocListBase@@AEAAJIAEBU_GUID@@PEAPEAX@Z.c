/*
 * XREFs of ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D53A0
 * Callers:
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D29F0 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5794 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5910 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180176740 (-CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocListBase::_GetOrCreate(
        CAssocListBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v11; // rax
  void **v12; // r9
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(CDirectoryAssocList *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int Assoc; // eax
  void **v16; // r8

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v8 = 16LL * a2;
  v9 = -2147023741;
  v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v5 + v8 + 8);
  if ( v10 )
  {
    v16 = a4;
    return (unsigned int)(**v10)(v10, a3, v16);
  }
  if ( !*(_BYTE *)(v5 + v8 + 4) )
  {
    *(_BYTE *)(v5 + v8 + 4) = 1;
    v11 = *((_QWORD *)this + 4);
    v12 = (void **)(v11 + v8 + 8);
    v13 = *(unsigned int *)(v11 + 16LL * a2);
    v14 = *(__int64 (__fastcall **)(CDirectoryAssocList *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)this + 48LL);
    if ( v14 == CFileAssocList::CreateAssoc )
      Assoc = CFileAssocList::CreateAssoc(this, v13, &GUID_00000000_0000_0000_c000_000000000046, v12);
    else
      Assoc = v14 == CDirectoryAssocList::CreateAssoc
            ? CDirectoryAssocList::CreateAssoc(this, v13, &GUID_00000000_0000_0000_c000_000000000046, v12)
            : v14(this, v13, &GUID_00000000_0000_0000_c000_000000000046, v12);
    if ( Assoc >= 0 )
    {
      v16 = a4;
      v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + v8 + 8);
      return (unsigned int)(**v10)(v10, a3, v16);
    }
  }
  return v9;
}
