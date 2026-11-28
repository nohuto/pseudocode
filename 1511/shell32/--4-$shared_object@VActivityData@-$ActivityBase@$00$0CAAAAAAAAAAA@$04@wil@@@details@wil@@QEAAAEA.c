/*
 * XREFs of ??4?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1804E118C
 * Callers:
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1804E10C0 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800D06B0 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 */

volatile signed __int32 **__fastcall wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
