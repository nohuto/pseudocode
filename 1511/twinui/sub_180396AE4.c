/*
 * XREFs of sub_180396AE4 @ 0x180396AE4
 * Callers:
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 *     sub_180396D20 @ 0x180396D20 (sub_180396D20.c)
 *     sub_1803BB00C @ 0x1803BB00C (sub_1803BB00C.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

void __fastcall sub_180396AE4(__int64 *a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (__int64)&off_18067D738;
  v2 = (CSafeElementProxy *)a1[46];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    sub_1802D5CA4(a1[46]);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
