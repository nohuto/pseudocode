/*
 * XREFs of ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800BE7B0
 * Callers:
 *     ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800BDDC0 (-OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@Z @ 0x1800BE71C (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(
        const OLECHAR *this,
        struct IMbnPinManager *a2,
        struct _GUID *a3)
{
  HRESULT v4; // ebx
  LPCOLESTR lpsz; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  lpsz = this;
  *a3 = GUID_NULL;
  v7 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IMbnPinManager *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dcbbbab6_2001_4bbb_aaee_338e368af6fa,
         &v7);
  if ( v4 >= 0 )
  {
    lpsz = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, LPCOLESTR *))(*(_QWORD *)v7 + 24LL))(v7, &lpsz);
    if ( v4 >= 0 )
      v4 = CLSIDFromString(lpsz, a3);
    SysFreeString((BSTR)lpsz);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
