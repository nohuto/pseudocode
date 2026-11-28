/*
 * XREFs of ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1803392B4
 * Callers:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x180338694 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x1803398C0 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelEntry::GetIndexBrowser(CTravelEntry *this, struct IUnknown *a2, struct IUnknown **a3)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct IUnknown **))(*(_QWORD *)v7 + 32LL))(
           v7,
           *((unsigned int *)this + 18),
           *((_QWORD *)this + 5),
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
