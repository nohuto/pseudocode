/*
 * XREFs of ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x18010E208
 * Callers:
 *     ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18010E2C4 (-PublishDeviceIDWnf@@YAJ_NPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall IsDifferentDevice(LPCWCH lpString1, LPCWCH lpString2, LPCWCH a3)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rdi
  char v9; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = wcschr(lpString1, 0x26u);
  v7 = v6;
  if ( v6 )
  {
    v9 = 1;
    if ( CompareStringOrdinal(lpString1, (unsigned __int64)(int)(v6 - lpString1) >> 1, lpString2, -1, 1) == 2
      || CompareStringOrdinal(a3, -1, v7 + 1, -1, 1) == 2 )
    {
      return 0;
    }
    return v9;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCD9,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)0x80070057LL);
    return 1;
  }
}
