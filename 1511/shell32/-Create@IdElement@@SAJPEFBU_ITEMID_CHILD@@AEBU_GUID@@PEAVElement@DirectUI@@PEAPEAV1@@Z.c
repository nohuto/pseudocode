/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1801530E8
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x18013B434 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180153724 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall IdElement::Create(
        const ITEMIDLIST *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  unsigned int v8; // edi
  struct IdElement *v9; // rax
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx

  v8 = -2147024882;
  v9 = (struct IdElement *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  *a4 = v9;
  if ( v9 )
  {
    v10 = SHILCloneFirst(a1, (LPITEMIDLIST *)v9);
    v12 = (__int64)*a4;
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v12 )
        CPinUnpinTask::`scalar deleting destructor'((CPinUnpinTask *)v12, v11);
      *a4 = 0LL;
    }
    else
    {
      *(_QWORD *)(v12 + 24) = a3;
      *(struct _GUID *)(v12 + 8) = *a2;
    }
  }
  return v8;
}
