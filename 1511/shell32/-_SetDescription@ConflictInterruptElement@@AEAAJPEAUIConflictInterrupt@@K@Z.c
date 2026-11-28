/*
 * XREFs of ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x18036BD6C
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803677B4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHFormatMessageArgAlloc @ 0x18051F8C8 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall ConflictInterruptElement::_SetDescription(
        ConflictInterruptElement *this,
        struct IConflictInterrupt *a2,
        unsigned int a3)
{
  int v6; // edi
  const unsigned __int16 *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v11; // [rsp+28h] [rbp-51h]
  _BYTE v12[16]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-39h]
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+17h] BYREF
  __int64 v17; // [rsp+98h] [rbp+1Fh] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( a3 <= 1 )
    {
      v17 = 0LL;
      v16 = 0LL;
      memset_0(v12, 0, 0x50uLL);
      v6 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, _QWORD, _BYTE *, __int64 *, __int64 *))(*(_QWORD *)a2 + 72LL))(
             a2,
             0LL,
             v12,
             &v17,
             &v16);
      if ( v6 >= 0 )
      {
        LocalFree(hMem);
        v6 = SHFormatMessageArgAlloc(1280LL, pv, 0LL, 0LL, &hMem, v13);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    }
    else
    {
      LocalFree(0LL);
      v11 = a3;
      v6 = SHFormatMessageArgAlloc(1280LL, pv, 0LL, 0LL, &hMem, v11);
    }
    if ( v6 >= 0 )
    {
      v7 = (const unsigned __int16 *)hMem;
      v8 = StrToID(L"eltConflictInterruptDescription");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, v7);
    }
    LocalFree(hMem);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
