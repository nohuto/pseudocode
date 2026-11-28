/*
 * XREFs of sub_1802982F0 @ 0x1802982F0
 * Callers:
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800A2608 @ 0x1800A2608 (sub_1800A2608.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180264AA8 @ 0x180264AA8 (sub_180264AA8.c)
 */

__int64 __fastcall sub_1802982F0(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // eax
  HRESULT v4; // ebx
  unsigned __int64 v5; // rax
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  HSTRING string; // [rsp+30h] [rbp-848h] BYREF
  wchar_t Buffer[1040]; // [rsp+40h] [rbp-838h] BYREF
  _UNKNOWN *retaddr; // [rsp+878h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 328), 0LL);
  v3 = sub_18005C208(Buffer, 1040LL, L"%ls %ls", L"Windows.Internal.ShellExperience.JumpView", StringRawBuffer);
  v4 = v3;
  if ( v3 >= 0 )
  {
    string = 0LL;
    v5 = -1LL;
    do
      ++v5;
    while ( Buffer[v5] );
    if ( v5 <= 0xFFFFFFFF )
    {
      v4 = sub_180264AA8(&string, (const WCHAR *)Buffer, v5);
      if ( v4 >= 0 )
      {
        v8 = sub_1800A2608((HSTRING *)(a1 + 128));
        v4 = v8;
        if ( v8 >= 0 )
        {
LABEL_12:
          WindowsDeleteString(string);
          return (unsigned int)v4;
        }
        v6 = v8;
        v7 = 741;
LABEL_11:
        sub_1800E45D0(
          (int)retaddr,
          v7,
          (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          v6);
        goto LABEL_12;
      }
    }
    else
    {
      v4 = -2147024362;
    }
    v6 = v4;
    v7 = 740;
    goto LABEL_11;
  }
  sub_1800E45D0((int)retaddr, 737, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v3);
  return (unsigned int)v4;
}
