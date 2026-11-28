/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x18006BEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+48h] [rbp-20h]

  if ( !EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS)
    || (int)IUnknown_GetClassID(a2, &v10) < 0 )
  {
    return 0LL;
  }
  v6 = -1;
  v7 = -1;
  v8 = v10 - *(_QWORD *)&CLSID_CommonPlacesFolder.Data1;
  if ( v10 == *(_QWORD *)&CLSID_CommonPlacesFolder.Data1 )
    v8 = v11 - *(_QWORD *)CLSID_CommonPlacesFolder.Data4;
  if ( !v8 )
  {
    v6 = a3;
    goto LABEL_13;
  }
  v9 = v10 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1;
  if ( v10 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
    v9 = v11 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
  if ( !v9 )
  {
    v7 = a3;
LABEL_13:
    if ( v6 != v7 )
    {
      memset_0(&v12, 0, 0x20uLL);
      v13 = v6;
      LODWORD(v12) = 1;
      v15 = v7;
      v14 = 1;
      WinSqmAddToStream(0LL, 3484LL, 2LL, &v12);
    }
  }
  return 0LL;
}
