/*
 * XREFs of ?RuntimeClassInitialize@PositionerPriority@@QEAAJK@Z @ 0x180500B54
 * Callers:
 *     ??$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPriority@@AEAK@Z @ 0x180500928 (--$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PositionerPriority::RuntimeClassInitialize(PositionerPriority *this, int a2)
{
  __int64 v3; // rdx
  unsigned __int64 i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = 48LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  if ( ((a2 & 2) != 0) == (a2 & 1) )
  {
    v3 = 53LL;
    goto LABEL_3;
  }
  for ( i = 0LL; i < 5; ++i )
    *((_BYTE *)this + i + 56) = ((1 << i) & a2) != 0;
  return 0LL;
}
