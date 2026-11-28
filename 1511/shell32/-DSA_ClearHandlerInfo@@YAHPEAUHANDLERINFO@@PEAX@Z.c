/*
 * XREFs of ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x18037E490
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18037ECD0 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall DSA_ClearHandlerInfo(unsigned int *p, void *pData)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( p )
  {
    if ( !(_DWORD)pData )
    {
      v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)p + 4);
      if ( v3 )
      {
        if ( (**v3)(*((_QWORD *)p + 4), &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6, &v5) >= 0 )
        {
          if ( (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5) || p[14])
            && SHCreateItemFromIDList(*((LPCITEMIDLIST *)p + 1), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v5 + 64LL))(v5, p[14], ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)p);
    CoTaskMemFree(*((LPVOID *)p + 1));
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)p + 6);
    SafeRelease<IUnknown>((CRecycleBinManager **)p + 4);
  }
  return 1LL;
}
