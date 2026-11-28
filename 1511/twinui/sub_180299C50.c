/*
 * XREFs of sub_180299C50 @ 0x180299C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180299C50(__int64 a1, HSTRING *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowsDuplicateString(*(HSTRING *)(a1 + 56), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 20, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperienceeventargs.h", v2);
  return v3;
}
