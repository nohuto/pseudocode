/*
 * XREFs of sub_18020B718 @ 0x18020B718
 * Callers:
 *     sub_18020E564 @ 0x18020E564 (sub_18020E564.c)
 *     sub_18023B4EC @ 0x18023B4EC (sub_18023B4EC.c)
 *     sub_180263B28 @ 0x180263B28 (sub_180263B28.c)
 *     sub_180270518 @ 0x180270518 (sub_180270518.c)
 *     sub_1802ABC10 @ 0x1802ABC10 (sub_1802ABC10.c)
 *     sub_1802C34B0 @ 0x1802C34B0 (sub_1802C34B0.c)
 *     sub_1802C3518 @ 0x1802C3518 (sub_1802C3518.c)
 *     sub_18041B224 @ 0x18041B224 (sub_18041B224.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020B718(void *a1)
{
  HRESULT v1; // ebx
  void *v2; // rcx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  ppv = a1;
  if ( qword_180760D88 )
  {
    v1 = 0;
    _InterlockedIncrement(&dword_180760D80);
  }
  else
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v1 = CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv);
    if ( v1 >= 0 )
    {
      v2 = ppv;
      if ( !_InterlockedCompareExchange64(&qword_180760D88, (signed __int64)ppv, 0LL) )
        v2 = 0LL;
      ppv = v2;
      _InterlockedIncrement(&dword_180760D80);
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v1;
}
