/*
 * XREFs of ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801361C0
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180134E8C (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCancelWithEvent::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT v6; // esi
  __int64 v8; // rdx
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-48h] BYREF
  QITAB pqit; // [rsp+28h] [rbp-40h] BYREF

  pqit.dwOffset = 0;
  pqit.piid = &GUID_00000029_0000_0000_c000_000000000046;
  v6 = QISearch(punkOuter, &pqit, riid, ppv);
  if ( v6 < 0 )
  {
    v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v8 )
    {
      v6 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(LPUNKNOWN, IID *, void **))ppunkMarshal->lpVtbl->QueryInterface)(
               ppunkMarshal,
               riid,
               ppv);
        ((void (__fastcall *)(LPUNKNOWN))ppunkMarshal->lpVtbl->Release)(ppunkMarshal);
      }
    }
  }
  return (unsigned int)v6;
}
