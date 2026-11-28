/*
 * XREFs of ?RuntimeClassInitialize@PositionerPriority@@QEAAJK@Z @ 0x180418CE0
 * Callers:
 *     ??$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPriority@@AEAK@Z @ 0x180418AA0 (--$MakeAndInitialize@VPositionerPriority@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVPositionerPri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PositionerPriority::RuntimeClassInitialize(PositionerPriority *this, unsigned int persistedBitfield)
{
  unsigned int v3; // edx
  int v5; // r8d
  unsigned int *v6; // r10
  unsigned int i; // r9d
  unsigned __int8 v8; // cf
  unsigned __int64 j; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !persistedBitfield )
  {
    v3 = 55;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      -2147023728);
    return 2147943568LL;
  }
  if ( (((unsigned __int8)persistedBitfield ^ (unsigned __int8)(persistedBitfield >> 1)) & 1) == 0 )
  {
    v3 = 60;
    goto LABEL_3;
  }
  v5 = 0;
  v6 = (unsigned int *)g_exclusivePositioners;
  for ( i = 0; i < 2; ++i )
  {
    v8 = _bittest((const int *)&persistedBitfield, *v6++);
    v5 += v8;
  }
  if ( v5 > 1 )
  {
    v3 = 68;
    goto LABEL_3;
  }
  for ( j = 0LL; j < 7; ++j )
    this->m_positionerPriorityList._Elems[j] = ((1 << j) & persistedBitfield) != 0;
  return 0LL;
}
