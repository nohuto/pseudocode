/*
 * XREFs of ?CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z @ 0x1803E64D4
 * Callers:
 *     ?GetInfoFromMoniker@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@PEAPEAUIFileIsInUse@@@Z @ 0x1803E681C (-GetInfoFromMoniker@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@PEAPEAUIFileIsInUse@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CFileInUseWrapper@@UEAAKXZ @ 0x1803E6DC0 (-Release@CFileInUseWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CFileInUseWrapper_Create(struct IUnknown *a1, struct IFileIsInUse **a2)
{
  HRESULT v3; // ebp
  _QWORD *v4; // rax
  void *v5; // rsi
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_00000112_0000_0000_c000_000000000046,
         &v8);
  if ( v3 >= 0 )
  {
    v3 = -2147024882;
    v4 = DirectUI::HAllocAndZero((DirectUI *)0x18);
    v5 = v4;
    if ( v4 )
    {
      v6 = v8;
      *v4 = &CFileInUseWrapper::`vftable';
      *((_DWORD *)v4 + 2) = 1;
      v4[2] = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v3 = QISearch(
             v5,
             &`CFileInUseRestartManager::QueryInterface'::`2'::qit,
             &GUID_64a1cbf0_3a1a_4461_9158_376969693950,
             (void **)a2);
      CFileInUseWrapper::Release((CFileInUseWrapper *)v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v3;
}
