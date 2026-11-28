/*
 * XREFs of sub_18022B694 @ 0x18022B694
 * Callers:
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18022B694(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  int v7; // r9d
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF
  _WORD v10[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+4E0h] [rbp+3D8h]

  memset(Buffer, 0, 520);
  memset(&pExecInfo, 0, sizeof(pExecInfo));
  v3 = sub_18004A51C(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\GameOverlay",
         (const WCHAR *)L"Path",
         6u,
         v10,
         0x104u);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1594;
LABEL_3:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v3);
    return v4;
  }
  v3 = sub_18005C208(Buffer, 260LL, L"%p /startuptips", a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1596;
    goto LABEL_3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v10;
  pExecInfo.lpParameters = (LPCWSTR)Buffer;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0LL;
  else
    return sub_180047FCC(
             (int)retaddr,
             1602,
             (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v7);
}
