/*
 * XREFs of sub_180406C70 @ 0x180406C70
 * Callers:
 *     sub_18041D000 @ 0x18041D000 (sub_18041D000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180406C70(__int64 *a1, IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  sub_180008184(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    sub_180008184((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180623068, a2, &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    sub_180008184((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
