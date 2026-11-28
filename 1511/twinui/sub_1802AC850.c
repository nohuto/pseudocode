/*
 * XREFs of sub_1802AC850 @ 0x1802AC850
 * Callers:
 *     sub_1802AB400 @ 0x1802AB400 (sub_1802AB400.c)
 *     sub_1802ACB88 @ 0x1802ACB88 (sub_1802ACB88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetLastError @ 0x18014B3DA (GetLastError.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802A96B0 @ 0x1802A96B0 (sub_1802A96B0.c)
 *     sub_1802A9CCC @ 0x1802A9CCC (sub_1802A9CCC.c)
 *     sub_1802ACC40 @ 0x1802ACC40 (sub_1802ACC40.c)
 *     sub_1802ACD94 @ 0x1802ACD94 (sub_1802ACD94.c)
 *     sub_18054FDE8 @ 0x18054FDE8 (sub_18054FDE8.c)
 */

__int64 __fastcall sub_1802AC850(__int64 a1, HWND a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  signed __int32 LastError; // eax
  __int64 v9; // rcx
  unsigned int FileNameW; // eax
  __int64 v11; // rdx
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, _DWORD *, DWORD *); // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[528]; // [rsp+260h] [rbp+160h] BYREF

  memset(pszPath, 0, 0x208uLL);
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(a2, dwProcessId) )
  {
    v7 = sub_18054FDE8(dwProcessId[0]);
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v7 >= 0 )
  {
    memset(v17, 0, 0x208uLL);
    v7 = sub_1802ACC40(v9, pszPath, v17);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      *(_QWORD *)dwProcessId = 0LL;
      sub_180008184((__int64 *)&v14);
      FileNameW = (unsigned int)PathFindFileNameW(pszPath);
      v7 = sub_1802ACD94((unsigned int)&v14, (unsigned int)pszPath, FileNameW, a3, (__int64)&v14);
      if ( v7 >= 0 )
      {
        sub_180008184((__int64 *)dwProcessId);
        v7 = (**v14)(v14, dword_1806213C0, dwProcessId);
        if ( v7 >= 0 )
        {
          sub_1802A96B0(a4, v11, (__int64)dwProcessId, &v15);
          v7 = sub_1802A9CCC(a4, (__int64 *)dwProcessId, v15);
        }
      }
      sub_180008184((__int64 *)dwProcessId);
      sub_180008184((__int64 *)&v14);
    }
  }
  return (unsigned int)v7;
}
