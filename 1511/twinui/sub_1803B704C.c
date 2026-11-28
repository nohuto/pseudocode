/*
 * XREFs of sub_1803B704C @ 0x1803B704C
 * Callers:
 *     sub_1803B6818 @ 0x1803B6818 (sub_1803B6818.c)
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 *     sub_1803B7218 @ 0x1803B7218 (sub_1803B7218.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803B86EC @ 0x1803B86EC (sub_1803B86EC.c)
 */

__int64 __fastcall sub_1803B704C(
        DirectUI::Element *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        struct DirectUI::Element **a5)
{
  char v7; // bp
  int v9; // ebx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  int v12; // edx
  int v13; // ecx
  wchar_t Buffer[20]; // [rsp+40h] [rbp-68h] BYREF

  v7 = a2;
  v9 = -2147221502;
  *a5 = 0LL;
  if ( a1 )
  {
    v9 = sub_18005C208(Buffer, 20LL, L"%d", a2);
    if ( v9 >= 0 )
    {
      v10 = StrToID(Buffer);
      Descendent = DirectUI::Element::FindDescendent(a1, v10);
      *a5 = Descendent;
      if ( !Descendent )
      {
        if ( a3 && (qword_18075F640 & 0x400) != 0 )
          sub_1803B86EC(v13, v12, *(_QWORD *)a4, *(_DWORD *)(a4 + 12), *(_QWORD *)(a4 + 16), a3, v7);
        return (unsigned int)-2147221502;
      }
    }
  }
  return (unsigned int)v9;
}
