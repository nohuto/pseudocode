/*
 * XREFs of ?QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z @ 0x1802DD7B0
 * Callers:
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1802DC6C0 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x1802DF120 (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAutoplayHandler::QueryDynamicInfo(
        CAutoplayHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        int *a5)
{
  HRESULT HandlerQuerySource; // ebx
  struct IQuerySource *v11; // [rsp+30h] [rbp-30h] BYREF
  LPCOLESTR lpsz; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  *a5 = 0;
  HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v11, 0LL);
  if ( HandlerQuerySource >= 0 )
  {
    HandlerQuerySource = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, LPCOLESTR *))(*(_QWORD *)v11 + 32LL))(
                           v11,
                           *((_QWORD *)this + 2),
                           L"DynamicHWHandlerCLSID",
                           &lpsz);
    if ( HandlerQuerySource < 0 )
    {
      HandlerQuerySource = 0;
    }
    else
    {
      *a5 = 1;
      if ( a2 )
      {
        HandlerQuerySource = CLSIDFromString(lpsz, &pclsid);
        if ( HandlerQuerySource >= 0 )
        {
          ppv = 0LL;
          HandlerQuerySource = CoCreateInstance(&pclsid, 0LL, 5u, &GUID_dc2601d7_059e_42fc_a09d_2afd21b6d5f7, &ppv);
          if ( HandlerQuerySource >= 0 )
            HandlerQuerySource = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   a2,
                                   a3,
                                   a4);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      CoTaskMemFree((LPVOID)lpsz);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return (unsigned int)HandlerQuerySource;
}
