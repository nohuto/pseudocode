/*
 * XREFs of ?GetAt@CApplicationDataCollection@DataPersistence@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802297A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetAt(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int iItem,
        const _GUID *riid,
        void **ppv)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const _GUID *, void **); // rcx

  *ppv = 0LL;
  result = (unsigned __int64)iItem >= *(_QWORD *)&this->gap18 ? 0x8000000B : 0;
  if ( (unsigned __int64)iItem < *(_QWORD *)&this->gap18 )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))(*(_QWORD *)&this->gap10 + 8LL * iItem);
    return (**v5)(v5, riid, ppv);
  }
  return result;
}
