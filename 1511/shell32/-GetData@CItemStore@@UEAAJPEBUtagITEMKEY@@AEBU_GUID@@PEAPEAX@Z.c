/*
 * XREFs of ?GetData@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FA7A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::GetData(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _GUID *a3,
        void **a4)
{
  _BYTE *ItemPtr; // rax
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rdi
  unsigned int v10; // esi

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr
    && (ItemPtr[16] & 1) != 0
    && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1)
    && (v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)ItemPtr + 1)) != 0LL )
  {
    v10 = (**v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v10;
}
