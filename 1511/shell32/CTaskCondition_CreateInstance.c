/*
 * XREFs of CTaskCondition_CreateInstance @ 0x1800C5660
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB490 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x1800C5750 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     ?QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C5AB0 (-QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskCondition_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // esi
  HANDLE ProcessHeap; // rax
  CTaskCondition *v7; // rax
  CTaskCondition *v8; // rbx
  __int64 (__fastcall *v9)(CTaskCondition *__hidden, IID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int (*v11)(CTaskCondition *__hidden); // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CTaskCondition *)HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = 1LL;
    *(_QWORD *)v7 = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
    *((_QWORD *)v7 + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_DWORD *)v7 + 10) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = **(__int64 (__fastcall ***)(CTaskCondition *__hidden, IID *, void **))v8;
    if ( v9 == CTaskCondition::QueryInterface )
      Interface = CTaskCondition::QueryInterface(v8, a2, a3);
    else
      Interface = v9(v8, a2, a3);
    v5 = Interface;
    v11 = *(unsigned int (**)(CTaskCondition *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v11 == CTaskCondition::Release )
      CTaskCondition::Release(v8);
    else
      ((void (__fastcall *)(CTaskCondition *))v11)(v8);
  }
  return v5;
}
