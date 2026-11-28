/*
 * XREFs of sub_1804AE104 @ 0x1804AE104
 * Callers:
 *     sub_1804ADF40 @ 0x1804ADF40 (sub_1804ADF40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804ACEC0 @ 0x1804ACEC0 (sub_1804ACEC0.c)
 *     sub_1804ADE08 @ 0x1804ADE08 (sub_1804ADE08.c)
 */

__int64 __fastcall sub_1804AE104(__int64 a1)
{
  __int64 v1; // rdx
  const WCHAR *v3; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-29h] BYREF
  int v6; // [rsp+B0h] [rbp+67h] BYREF
  HINSTANCE v7; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v8; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v9; // [rsp+C8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v6 = 2;
  v8 = *(_QWORD *)(v1 + 24);
  v9 = *(_QWORD *)(v1 + 72);
  if ( (int)sub_1804ACEC0((__int64 *)&v7, &v6, &v9, &v8) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    v3 = *(const WCHAR **)(a1 + 160);
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpParameters = 0LL;
    pExecInfo.lpFile = v3;
    pExecInfo.hInstApp = v7;
    pExecInfo.fMask = 134218752;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
  }
  sub_1804ADE08(a1);
  return sub_180008184((__int64 *)&v7);
}
