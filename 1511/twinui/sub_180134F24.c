/*
 * XREFs of sub_180134F24 @ 0x180134F24
 * Callers:
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_180134FEC @ 0x180134FEC (sub_180134FEC.c)
 *     sub_180135024 @ 0x180135024 (sub_180135024.c)
 *     sub_1801350C4 @ 0x1801350C4 (sub_1801350C4.c)
 *     sub_180539664 @ 0x180539664 (sub_180539664.c)
 */

__int64 __fastcall sub_180134F24(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  HANDLE CurrentProcess; // rax
  HANDLE v5; // rbx
  unsigned int v6; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  v10 = 0LL;
  v8 = 0;
  sub_180128CF0(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    (const WCHAR *)L"LaunchUserOOBE",
    a4,
    &v8);
  if ( v8 )
  {
    v6 = 1;
  }
  else
  {
    if ( TokenHandle )
    {
      SetLastError(0x4DFu);
      goto LABEL_6;
    }
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 0x20028u, &TokenHandle) )
    {
LABEL_6:
      v6 = 0;
      goto LABEL_7;
    }
    v5 = TokenHandle;
    if ( (unsigned __int8)sub_180135024(TokenHandle) )
    {
      v6 = 2;
    }
    else
    {
      if ( !(unsigned __int8)sub_1801350C4() )
        goto LABEL_6;
      if ( (unsigned __int8)sub_180539664(v5) )
        v6 = 4;
      else
        v6 = 3;
    }
  }
LABEL_7:
  sub_180134FEC(&v10);
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v6;
}
