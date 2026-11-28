/*
 * XREFs of sub_180406E38 @ 0x180406E38
 * Callers:
 *     sub_18040C544 @ 0x18040C544 (sub_18040C544.c)
 *     sub_18040C64C @ 0x18040C64C (sub_18040C64C.c)
 *     sub_180463604 @ 0x180463604 (sub_180463604.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180406E38(__int64 *a1, IUnknown *a2)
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
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1806C92C0, a2, &ppAgileReference);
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
