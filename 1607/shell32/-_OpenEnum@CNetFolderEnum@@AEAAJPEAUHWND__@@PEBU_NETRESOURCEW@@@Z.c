/*
 * XREFs of ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x180192614
 * Callers:
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x1801924EC (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 * Callees:
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     IsNetworkAuthorizationError @ 0x1801927AC (IsNetworkAuthorizationError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHEnumErrorMessageBox @ 0x1802A3114 (SHEnumErrorMessageBox.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802D8C0C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderEnum::_OpenEnum(CNetFolderEnum *this, HWND a2, struct _NETRESOURCEW *a3)
{
  DWORD v4; // r12d
  DWORD v7; // esi
  signed int v8; // eax
  signed int v9; // ebx
  __int64 v10; // rcx
  HWND v11; // r14
  IUnknown *v12; // rax
  IUnknown *v13; // rcx
  HANDLE *v15; // r15
  int v16; // r14d
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rdx
  unsigned int v19; // edx
  LPHANDLE lphEnum; // [rsp+30h] [rbp-D0h] BYREF
  HWND v21; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v24[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = (*((_DWORD *)this + 10) >> 8) & 2;
  v7 = a3 != 0LL ? 2 : 5;
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) == 2 && (*((_DWORD *)this + 10) & 0x400) != 0 )
    v7 = 6;
  lphEnum = (LPHANDLE)((char *)this + 48);
  v8 = WNetOpenEnumW(v7, v4, 0x13u, a3, (LPHANDLE)this + 6);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 <= 0 )
      v10 = (unsigned int)v8;
    else
      v10 = (unsigned __int16)v8 | 0x80070000;
    if ( (unsigned int)IsNetworkAuthorizationError(v10) )
    {
      v11 = a2;
      if ( !a2 )
      {
        ppv = 0LL;
        v12 = (IUnknown *)*((_QWORD *)this + 4);
        if ( v12 )
          v13 = v12 + 6;
        else
          v13 = 0LL;
        if ( IUnknown_GetSite(v13, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 (IUnknown *)ppv,
                 (const GUID *const)&SID_ImmersiveHWNDProvider,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v21) >= 0 )
          {
            v11 = v21;
          }
          if ( ppvOut )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppv);
        if ( !v11 )
          goto LABEL_13;
      }
      v15 = lphEnum;
      v9 = WNetAddConnection3W(v11, a3, 0LL, 0LL, 0xCu);
      if ( !v9 )
        v9 = WNetOpenEnumW(v7, v4, 0x13u, a3, lphEnum);
    }
    else
    {
      v15 = lphEnum;
    }
    if ( a2 )
    {
      v16 = 1;
      if ( !v9
        || !a3
        || !a3->lpRemoteName
        || CoCreateInstance(
             &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
             0LL,
             1u,
             &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
             (LPVOID *)&lphEnum) < 0 )
      {
        goto LABEL_42;
      }
      if ( v9 > 0 )
        v17 = (unsigned __int16)v9 | 0x80070000;
      else
        v17 = (unsigned int)v9;
      if ( !(*((unsigned int (__fastcall **)(LPHANDLE, __int64, LPWSTR))*lphEnum + 4))(lphEnum, v17, a3->lpRemoteName)
        && PathGetComputerName(a3->lpRemoteName, v18, v24, 0x104u) >= 0 )
      {
        v16 = 0;
        v19 = v9 > 0 ? (unsigned __int16)v9 | 0x80070000 : v9;
        if ( (*((int (__fastcall **)(LPHANDLE, HWND, unsigned __int16 *, LPWSTR, unsigned int))*lphEnum + 3))(
               lphEnum,
               a2,
               v24,
               a3->lpRemoteName,
               v19) >= 0 )
          v9 = WNetOpenEnumW(v7, v4, 0x13u, a3, v15);
      }
      (*((void (__fastcall **)(LPHANDLE))*lphEnum + 2))(lphEnum);
      if ( v16 )
LABEL_42:
        SHEnumErrorMessageBox(a2);
    }
  }
LABEL_13:
  if ( v9 > 0 )
    return (unsigned __int16)v9 | 0x80070000;
  return (unsigned int)v9;
}
