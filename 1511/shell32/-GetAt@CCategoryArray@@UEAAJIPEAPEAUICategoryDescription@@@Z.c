/*
 * XREFs of ?GetAt@CCategoryArray@@UEAAJIPEAPEAUICategoryDescription@@@Z @ 0x1805072C0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCategoryArray::GetAt(HDPA *this, unsigned int a2, struct ICategoryDescription **a3)
{
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICategoryDescription **); // rax

  Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICategoryDescription **))g_pfn_DPA_GetPtr(this[1], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, &GUID_d8074769_99fe_4b5e_8ca1_afc6bcd17d44, a3);
  else
    return 2147500037LL;
}
