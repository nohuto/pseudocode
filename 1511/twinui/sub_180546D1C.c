/*
 * XREFs of sub_180546D1C @ 0x180546D1C
 * Callers:
 *     sub_1805441A4 @ 0x1805441A4 (sub_1805441A4.c)
 *     sub_180545D5C @ 0x180545D5C (sub_180545D5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180546D1C(__int64 a1, IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v4; // rsi
  IAgileReference *v6; // [rsp+48h] [rbp+10h] BYREF
  IAgileReference *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    v6 = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620110, a2, &v6);
    if ( AgileReference < 0 )
    {
      v4 = v6;
    }
    else
    {
      v4 = 0LL;
      v7 = v6;
    }
    if ( v4 )
    {
      v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
  }
  else
  {
    AgileReference = 0;
  }
  if ( AgileReference >= 0 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), (RTL_SRWLOCK **)&v6);
    sub_180050AF8((__int64 *)(a1 + 72), (__int64 *)&v7);
    sub_180133920((RTL_SRWLOCK **)&v6);
  }
  sub_180008184((__int64 *)&v7);
  return (unsigned int)AgileReference;
}
