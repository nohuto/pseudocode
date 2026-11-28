/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180048B70
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x180048948 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x180048A48 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 * Callees:
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180006E50 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::_AppendItem(CRegistryVerbArray *this, HKEY a2, struct REGISTRY_VERB_ITEM *a3)
{
  char *v4; // rbp
  __int64 v7; // rcx
  unsigned int v8; // esi
  const unsigned __int16 *v9; // r8
  __int64 (__fastcall *v10)(__int64, __int64, const unsigned __int16 *, GUID *); // rax
  int Object; // eax
  __int64 v12; // rdx
  HKEY *v13; // rdi

  v4 = (char *)a3 + 16;
  v7 = *((_QWORD *)this + 1);
  v8 = 0;
  v9 = (const unsigned __int16 *)((char *)a3 + 16);
  v10 = *(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, GUID *))(*(_QWORD *)v7 + 64LL);
  if ( (char *)v10 == (char *)CAssocShellElement::QueryObject )
    Object = CAssocShellElement::QueryObject(
               v7,
               0x220000Eu,
               v9,
               (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a3);
  else
    Object = v10(v7, 35651598LL, v9, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502);
  if ( Object >= 0 )
  {
    v13 = (HKEY *)((char *)a3 + 8);
    if ( (int)AssocKeyFromElement(
                *(__int64 (__fastcall ****)(_QWORD, GUID *, CAssocElement **))a3,
                v12,
                (__int64)a3 + 8) >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(
                  *((_QWORD *)this + 2),
                  *(_QWORD *)a3,
                  a2,
                  v4,
                  &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                  (char *)a3 + 144) >= 0 )
      {
        if ( DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, a3) >= 0 )
          return 1;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a3 + 18) + 16LL))(*((_QWORD *)a3 + 18));
      }
      RegCloseKey(*v13);
      *v13 = 0LL;
    }
  }
  return v8;
}
