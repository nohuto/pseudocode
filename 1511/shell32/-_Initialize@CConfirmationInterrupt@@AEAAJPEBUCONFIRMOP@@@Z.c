/*
 * XREFs of ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803DCA40
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE20C (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x18020F848 (-_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803DCC8C (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_Initialize(CConfirmationInterrupt *this, const struct CONFIRMOP *a2)
{
  int v4; // ebx
  char v5; // r8
  _DWORD *v6; // rcx
  unsigned int v7; // edx
  struct IUnknown *v8; // rdx
  char *v9; // r14
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF

  v4 = CConfirmationInterrupt::_InitializeFromInterruptInfo(this, a2);
  if ( v4 >= 0 || (v4 = CConfirmationInterrupt::_InitializeSpecialCases(this, a2), v4 >= 0) )
  {
    v5 = 0;
    v6 = &unk_18068F594;
    v7 = 0;
    *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
    do
    {
      if ( v5 )
        break;
      if ( *(v6 - 1) == *((_DWORD *)this + 9) )
      {
        v5 = 1;
        *((_DWORD *)this + 10) = *v6;
      }
      ++v7;
      v6 += 2;
    }
    while ( v7 < 0xA );
    if ( (*(_BYTE *)a2 & 8) != 0 )
      *((_DWORD *)this + 9) |= 0x100u;
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 9);
    v8 = (struct IUnknown *)*((_QWORD *)a2 + 5);
    if ( *((_QWORD *)a2 + 6) )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 9, v8);
      v8 = (struct IUnknown *)*((_QWORD *)a2 + 6);
    }
    v9 = (char *)this + 80;
    ATL::AtlComPtrAssign((struct IUnknown **)this + 10, v8);
    if ( *((_QWORD *)a2 + 8) )
    {
      CoTaskMemFree(*((LPVOID *)this + 8));
      return (unsigned int)SHStrDupW(*((LPCWSTR *)a2 + 8), (LPWSTR *)this + 8);
    }
    else if ( (*((_BYTE *)this + 48) & 4) != 0 )
    {
      v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v9;
      if ( *(_QWORD *)v9 )
      {
        v16 = 0LL;
        v4 = (**v10)(v10, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v16);
        if ( v4 >= 0 )
        {
          v11 = v16;
          CoTaskMemFree(*((LPVOID *)this + 8));
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v11 + 136LL))(
                 v11,
                 &PKEY_ItemFolderPathDisplay,
                 (char *)this + 64);
          if ( v4 < 0 )
          {
            v12 = *(_QWORD *)v9;
            v15 = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v15);
            if ( v4 >= 0 )
            {
              v13 = v15;
              CoTaskMemFree(*((LPVOID *)this + 8));
              v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v13 + 40LL))(
                     v13,
                     2147794944LL,
                     (char *)this + 64);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
      }
    }
  }
  return (unsigned int)v4;
}
