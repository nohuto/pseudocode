/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18007E94C
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x18007E708 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18007E80C (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 * Callees:
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180033B20 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 */

__int64 __fastcall CRegistryVerbArray::_AppendItem(CRegistryVerbArray *this, HKEY a2, struct REGISTRY_VERB_ITEM *a3)
{
  __int64 v3; // rsi
  char *v4; // r15
  unsigned int v5; // ebp
  __int64 (__fastcall *v9)(__int64, unsigned int, const unsigned __int16 *, __int64, struct REGISTRY_VERB_ITEM *); // r14
  int Object; // eax
  __int64 v11; // rdx
  HKEY *v12; // rsi

  v3 = *((_QWORD *)this + 1);
  v4 = (char *)a3 + 16;
  v5 = 0;
  v9 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, __int64, struct REGISTRY_VERB_ITEM *))(*(_QWORD *)v3 + 64LL);
  if ( (char *)v9 == (char *)CAssocShellElement::QueryObject )
    Object = CAssocShellElement::QueryObject(
               v3,
               0x220000Eu,
               (const unsigned __int16 *)a3 + 8,
               (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a3);
  else
    Object = v9(
               v3,
               35651598u,
               (const unsigned __int16 *)a3 + 8,
               (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a3);
  if ( Object >= 0 )
  {
    v12 = (HKEY *)((char *)a3 + 8);
    if ( (int)AssocKeyFromElement(*(_QWORD *)a3, v11, (char *)a3 + 8) >= 0 )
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
      RegCloseKey(*v12);
      *v12 = 0LL;
    }
  }
  return v5;
}
