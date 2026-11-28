/*
 * XREFs of ?SetZOrderBand@ApplicationViewOperation@@UEAAJK@Z @ 0x1801A0FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ApplicationViewOperation::SetZOrderBand(ApplicationViewOperation *this, unsigned int zbid)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( zbid )
  {
    this->m_zbid = zbid;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Au,
      "internal\\shell\\private\\inc\\applicationviewoperationhelpers.h",
      -2147024809);
    return 2147942487LL;
  }
}
