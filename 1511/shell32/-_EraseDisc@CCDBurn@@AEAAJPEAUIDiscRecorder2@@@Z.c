/*
 * XREFs of ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180231B54
 * Callers:
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180231DE0 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x18022D540 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1802377F4 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x180237834 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1802378A0 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

__int64 __fastcall CCDBurn::_EraseDisc(CCDBurn *this, struct IDiscRecorder2 *a2)
{
  HRESULT Instance; // ebx
  OLECHAR *v5; // rsi
  IUnknown *v6; // rax
  CEraseEventHandler *v7; // rsi
  IUnknown *punkTarget; // [rsp+30h] [rbp-48h] BYREF
  DWORD pdwCookie; // [rsp+38h] [rbp-40h] BYREF

  CCDBurn::_SetStatus(this, 0x3121u);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0);
  punkTarget = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscFormat2Erase,
               0LL,
               0x17u,
               &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, struct IDiscRecorder2 *))punkTarget->lpVtbl[4].QueryInterface)(
                 punkTarget,
                 a2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punkTarget->lpVtbl[4].Release)(punkTarget, 0LL);
      if ( Instance >= 0 )
      {
        v5 = SysAllocString(L"Windows");
        Instance = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))punkTarget->lpVtbl[5].Release)(punkTarget, v5);
        SysFreeString(v5);
        if ( Instance >= 0 )
        {
          v6 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x40);
          if ( v6 )
          {
            v6[1].lpVtbl = (struct IUnknownVtbl *)&IID_DDiscFormat2EraseEvents;
            v6[2].lpVtbl = (struct IUnknownVtbl *)&LIBID_IMAPI2;
            v6->lpVtbl = (struct IUnknownVtbl *)&CEraseEventHandler::`vftable'{for `CImpIDispatch'};
            v6[5].lpVtbl = (struct IUnknownVtbl *)&CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
            LODWORD(v6[3].lpVtbl) = 1;
            v6[4].lpVtbl = 0LL;
            LODWORD(v6[6].lpVtbl) = 1;
            v6[7].lpVtbl = (struct IUnknownVtbl *)this;
            _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
          }
          else
          {
            v6 = 0LL;
          }
          if ( v6 )
          {
            v7 = (CEraseEventHandler *)&v6[5];
            Instance = ConnectToConnectionPoint(v6 + 5, &IID_DDiscFormat2EraseEvents, 1, punkTarget, &pdwCookie, 0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl[6].AddRef)(punkTarget);
              ConnectToConnectionPoint(0LL, &IID_DDiscFormat2EraseEvents, 0, punkTarget, &pdwCookie, 0LL);
            }
            CEraseEventHandler::Release(v7);
          }
          else
          {
            Instance = -2147024882;
          }
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punkTarget);
  return (unsigned int)Instance;
}
