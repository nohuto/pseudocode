/*
 * XREFs of ??$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@ApplicationViewManagement@@QEAAJPEBGPEAUVirtualDesktopPersistedData@CApplicationViewBase@@@Z @ 0x1800CBFCC
 * Callers:
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4 (-RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ.c)
 *     ??$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_1b0c182535871ea6c5139e310f080a01_@@@Z @ 0x1800CBE1C (--$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ApplicationViewManagement::CPersistence::ReadPersistedData<CApplicationViewBase::VirtualDesktopPersistedData>(
        HKEY *a1,
        const WCHAR *a2,
        _OWORD *a3)
{
  HKEY v3; // rcx
  unsigned __int32 ValueW; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rdx
  const char *v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-58h]
  DWORD v11; // [rsp+40h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = *a1;
  if ( !v3 )
  {
    v6 = -2144927145;
    v8 = 106LL;
    goto LABEL_14;
  }
  v11 = 24;
  ValueW = RegGetValueW(v3, a2, L"VirtualDesktop", 8u, 0LL, v12, &v11);
  if ( ValueW == 2 )
    return (unsigned int)-2147024894;
  if ( !ValueW )
  {
    if ( v11 == 24 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v6 = -2147024883;
    v8 = 122LL;
LABEL_14:
    v9 = "shell\\twinui\\appviewmanager\\lib\\persistence.cpp";
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)v9, (const char *)v6, v10);
    return v6;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x78,
         (unsigned int)"shell\\twinui\\appviewmanager\\lib\\persistence.cpp",
         (const char *)ValueW,
         v10);
LABEL_8:
  if ( (v6 & 0x80000000) != 0 )
    return v6;
  if ( v12[0] != 16 )
  {
    v6 = -2147024883;
    v9 = "shell\\twinui\\appviewmanager\\lib\\Persistence.h";
    v8 = 61LL;
    goto LABEL_16;
  }
  if ( v12[1] != 1447309360 )
  {
    v6 = -2147024883;
    v9 = "shell\\twinui\\appviewmanager\\lib\\Persistence.h";
    v8 = 62LL;
    goto LABEL_16;
  }
  result = 0LL;
  *a3 = v13;
  return result;
}
