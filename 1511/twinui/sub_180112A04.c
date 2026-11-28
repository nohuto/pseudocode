/*
 * XREFs of sub_180112A04 @ 0x180112A04
 * Callers:
 *     sub_18004A1F8 @ 0x18004A1F8 (sub_18004A1F8.c)
 *     sub_18011247C @ 0x18011247C (sub_18011247C.c)
 *     sub_18011298C @ 0x18011298C (sub_18011298C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 sub_180112A04()
{
  HRESULT v0; // ebx
  void *v2; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( !qword_18075FCC8 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v0 = CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv);
    if ( v0 >= 0 )
    {
      v2 = ppv;
      if ( !_InterlockedCompareExchange64(&qword_18075FCC8, (signed __int64)ppv, 0LL) )
        v2 = 0LL;
      ppv = v2;
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v0;
}
