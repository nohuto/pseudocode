/*
 * XREFs of ?GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18029D680
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x18029D0D0 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTLTStore::GetDecorator(CTLTStore *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v6; // esi
  unsigned int v7; // ebp
  _QWORD *ItemPtr; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, void **); // rdi

  *a4 = 0LL;
  v6 = a2;
  v7 = -2147467259;
  (*(void (__fastcall **)(_QWORD, __int64, const struct _GUID *))(**((_QWORD **)this + 3) + 24LL))(
    *((_QWORD *)this + 3),
    a2,
    a3);
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v6);
  if ( ItemPtr )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))ItemPtr[12];
    if ( v9 )
      v7 = (**v9)(v9, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
  return v7;
}
