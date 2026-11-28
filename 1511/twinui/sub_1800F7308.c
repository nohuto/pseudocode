/*
 * XREFs of sub_1800F7308 @ 0x1800F7308
 * Callers:
 *     sub_18012112C @ 0x18012112C (sub_18012112C.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180143A5C @ 0x180143A5C (sub_180143A5C.c)
 */

__int64 __fastcall sub_1800F7308(IUnknown *punkSite)
{
  IUnknown **v1; // rbx
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (IUnknown **)&punkSite[15];
  sub_1800CE624((__int64 *)&punkSite[15]);
  result = sub_180143A5C(v3, v1);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite(*v1, punkSite);
    if ( (dword_1807607F8 & 1) == 0 )
    {
      dword_1807607F8 |= 1u;
      xmmword_18075FDB0 = xmmword_1805F5370;
      qword_18075FDC0 = 0LL;
      qword_18075FDC8 = 0LL;
      xmmword_18075FDD0 = xmmword_18063ABE0;
      qword_18075FDE0 = (__int64)*v1;
      qword_18075FDE8 = 0LL;
    }
    return sub_1800AF7EC(&punkSite[2].__vftable, &xmmword_18075FDB0, 2LL);
  }
  return result;
}
