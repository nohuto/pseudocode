/*
 * XREFs of ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x1803322A0
 * Callers:
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18032EAA8 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsNetworkAuthorizationError @ 0x18024589C (IsNetworkAuthorizationError.c)
 *     SHEnumErrorMessageBox @ 0x180246A2C (SHEnumErrorMessageBox.c)
 *     PathGetComputerName @ 0x180503358 (PathGetComputerName.c)
 */

__int64 __fastcall CNetFolderEnum::_OpenEnum(CNetFolderEnum *this, HWND a2, struct _NETRESOURCEW *a3)
{
  unsigned int v4; // edx
  DWORD v7; // edi
  DWORD v8; // r15d
  signed int v9; // eax
  int v10; // esi
  unsigned int v11; // ecx
  HWND v12; // r12
  IUnknown *v13; // rax
  IUnknown *v14; // rcx
  int v15; // r13d
  unsigned int v16; // r12d
  __int64 v17; // rdx
  unsigned int v18; // r12d
  HWND v19; // r12
  unsigned __int16 v20; // dx
  LPWSTR lpRemoteName; // r9
  unsigned int lphEnum; // [rsp+20h] [rbp-E0h]
  HANDLE *v25; // [rsp+40h] [rbp-C0h]
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  HWND v27; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[528]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = *((_DWORD *)this + 10);
  v7 = (v4 >> 8) & 2;
  v8 = a3 != 0LL ? 2 : 5;
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) == 2 && (v4 & 0x400) != 0 )
    v8 = 6;
  v25 = (HANDLE *)((char *)this + 48);
  v9 = WNetOpenEnumW(v8, v7, 0x13u, a3, (LPHANDLE)this + 6);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 > 0 )
      v11 = (unsigned __int16)v9 | 0x80070000;
    else
      v11 = v9;
    if ( IsNetworkAuthorizationError(v11) )
    {
      v12 = a2;
      if ( !a2 )
      {
        ppv = 0LL;
        v13 = (IUnknown *)*((_QWORD *)this + 4);
        if ( v13 )
          v14 = v13 + 6;
        else
          v14 = 0LL;
        if ( IUnknown_GetSite(v14, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 (IUnknown *)ppv,
                 (const GUID *const)&SID_ImmersiveHWNDProvider,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v27) >= 0 )
          {
            v12 = v27;
          }
          ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&ppvOut);
        }
        ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppv);
        if ( !v12 )
          goto LABEL_49;
      }
      v10 = WNetAddConnection3W(v12, a3, 0LL, 0LL, 0xCu);
      if ( !v10 )
        v10 = WNetOpenEnumW(v8, v7, 0x13u, a3, v25);
    }
    if ( a2 )
    {
      v15 = 1;
      if ( !v10 )
        goto LABEL_39;
      if ( !a3 )
      {
        v19 = a2;
        goto LABEL_44;
      }
      if ( !a3->lpRemoteName
        || CoCreateInstance(
             &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
             0LL,
             1u,
             &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
             &ppv) < 0 )
      {
LABEL_39:
        v19 = a2;
        goto LABEL_40;
      }
      if ( v10 > 0 )
        v16 = (unsigned __int16)v10 | 0x80070000;
      else
        v16 = v10;
      if ( (*(unsigned int (__fastcall **)(void *, _QWORD, LPWSTR))(*(_QWORD *)ppv + 32LL))(ppv, v16, a3->lpRemoteName)
        || (int)PathGetComputerName(a3->lpRemoteName, v17, v29, 260LL) < 0 )
      {
        v19 = a2;
      }
      else
      {
        v15 = 0;
        if ( v10 > 0 )
          v18 = (unsigned __int16)v10 | 0x80070000;
        else
          v18 = v10;
        lphEnum = v18;
        v19 = a2;
        if ( (*(int (__fastcall **)(void *, HWND, _BYTE *, LPWSTR, unsigned int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               a2,
               v29,
               a3->lpRemoteName,
               lphEnum) >= 0 )
          v10 = WNetOpenEnumW(v8, v7, 0x13u, a3, v25);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v15 )
      {
LABEL_40:
        if ( a3 && a3->lpRemoteName )
        {
          v20 = 4225;
LABEL_45:
          if ( a3 )
            lpRemoteName = a3->lpRemoteName;
          else
            lpRemoteName = 0LL;
          SHEnumErrorMessageBox(v19, v20, v10, (__int64)lpRemoteName);
          goto LABEL_49;
        }
LABEL_44:
        v20 = 4224;
        goto LABEL_45;
      }
    }
  }
LABEL_49:
  if ( v10 > 0 )
    return (unsigned __int16)v10 | 0x80070000;
  return (unsigned int)v10;
}
