/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::v_InternalQueryInterface(CControlPanelFolder *this, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v3)(_QWORD, IID *, void **); // rsi
  HRESULT v7; // ebx
  __int64 (__fastcall **v9)(_QWORD, GUID *, __int64 *); // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, IID *, void **))*((_QWORD *)this + 14);
  if ( v3 )
  {
    v9 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*v3;
    v10 = 0LL;
    v7 = (*v9)(v3, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v10 + 32LL))(v10, riid, ppv);
      if ( v7 == -2147467262 )
      {
        v7 = QISearch(this, &stru_18060DC70, riid, ppv);
        if ( v7 == -2147467262 )
          v7 = (**v3)(v3, riid, ppv);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_18060DC70, riid, ppv);
  }
  return (unsigned int)v7;
}
