/*
 * XREFs of sub_1803CC8C4 @ 0x1803CC8C4
 * Callers:
 *     sub_1803CDE30 @ 0x1803CDE30 (sub_1803CDE30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1803CC8C4(__int64 *a1, IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  sub_180008184(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    sub_180008184((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1806223D0, a2, &ppAgileReference);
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
