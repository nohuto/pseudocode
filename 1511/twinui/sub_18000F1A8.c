/*
 * XREFs of sub_18000F1A8 @ 0x18000F1A8
 * Callers:
 *     sub_1800ABD50 @ 0x1800ABD50 (sub_1800ABD50.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

bool __fastcall sub_18000F1A8(__int64 a1, HWND a2)
{
  char v2; // bl
  HRESULT WindowAttribute; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = a1;
  v2 = 1;
  if ( a2 )
  {
    LODWORD(pvAttribute) = 0;
    WindowAttribute = DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u);
    if ( WindowAttribute < 0 )
      sub_180145174(
        retaddr,
        1166LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)WindowAttribute);
    else
      return (_DWORD)pvAttribute != 0;
  }
  return v2;
}
