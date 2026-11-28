/*
 * XREFs of sub_1802CBF48 @ 0x1802CBF48
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802CC5F0 (-Run@-$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CB9A0 (--$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDataObject@@@WRL@Micr.c)
 */

__int64 __fastcall sub_1802CBF48(Microsoft::WRL::AgileRef *this)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  int v4; // eax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF
  void *v7; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_448aee3b_dc65_4af6_bf5f_dce86d62b6c7,
               0LL,
               4u,
               &GUID_b0371994_3fa6_4ab5_bd72_b3479fe90894,
               (LPVOID *)&pUnk);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = 0LL;
    v4 = Microsoft::WRL::AgileRef::As<IDataObject>(this, &v7);
    v3 = v4;
    if ( v4 >= 0
      && (v4 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, _QWORD, char *))pUnk->lpVtbl[1].QueryInterface)(
                 pUnk,
                 v7,
                 *((_QWORD *)this + 1),
                 *((unsigned int *)this + 6),
                 (char *)this + 28),
          v3 = v4,
          v4 >= 0) )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x19E,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk);
  return v3;
}
