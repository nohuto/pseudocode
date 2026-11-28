/*
 * XREFs of ?GetSupportedContext@CHomeGroupUserImage@@UEAAJPEAW4WTS_CONTEXTFLAGS@@@Z @ 0x1801787F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserImage::GetSupportedContext(CHomeGroupUserImage *this, enum WTS_CONTEXTFLAGS *a2)
{
  *a2 = WTSCF_WIDE|WTSCF_SQUARE|WTSCF_APPSTYLE;
  return 0LL;
}
