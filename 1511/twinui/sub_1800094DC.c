/*
 * XREFs of sub_1800094DC @ 0x1800094DC
 * Callers:
 *     sub_180009690 @ 0x180009690 (sub_180009690.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     wcscmp @ 0x18015A846 (wcscmp.c)
 *     sub_1803C3060 @ 0x1803C3060 (sub_1803C3060.c)
 */

bool __fastcall sub_1800094DC(__int64 a1, HSTRING a2)
{
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // eax
  const wchar_t *StringRawBuffer; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  v3 = 1;
  if ( (unsigned int)sub_18013CE34() )
  {
    LOBYTE(v11) = 0;
    v8 = sub_1803C3060(v5, v4, v6, &v11);
    if ( v8 < 0 )
      sub_1800E45D0(retaddr, 80LL, "shell\\inc\\cortanaregistrysettings.h", (unsigned int)v8);
    if ( !(_BYTE)v11 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
      return wcscmp(StringRawBuffer, L"ms-cortana://StartMode=Settings&QuerySource=Settings/") == 0;
    }
  }
  return v3;
}
