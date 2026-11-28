/*
 * XREFs of ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180259F00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800BB20C (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180525E50 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 */

__int64 __fastcall CDetailCategorizer::OnGetCategoryDescription(
        CDetailCategorizer *this,
        int a2,
        struct ICategoryDescription **a3)
{
  int Ptr; // esi
  const unsigned __int8 *v5; // rdx
  struct ICategoryDescription *v6; // rdi
  struct ICategoryDescription *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a2 == -10 )
  {
    return (unsigned int)CBaseCategorizer::OnGetCategoryDescription(this, 0xFFFFFFF6, a3);
  }
  else
  {
    Ptr = -2147024809;
    v5 = *(const unsigned __int8 **)(*(_QWORD *)(*((_QWORD *)this + 19) + 8LL) + 8LL * a2);
    if ( v5 )
    {
      Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
              (CDetailCategorizer *)((char *)this + 160),
              v5,
              (unsigned __int8 *)&v8);
      if ( Ptr >= 0 )
      {
        v6 = v8;
        *a3 = v8;
        (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  return (unsigned int)Ptr;
}
