/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180087410
 * Callers:
 *     CBrowserProgressAggregator_CreateInstance @ 0x1800C2EE0 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801191D0 (-QueryInterface@CBrowserProgressAggregator@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::QueryInterface(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_1804ECBE8, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 8);
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
