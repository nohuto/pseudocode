/*
 * XREFs of ??$create@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@2@@Z @ 0x1801D26FC
 * Callers:
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801D5788 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x18009DFCC (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ??0ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x1801B3CA4 (--0ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z.c)
 */

char __fastcall wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::create<wil::ActivityBase<1,70368744177664,5>::ActivityData>(
        volatile signed __int32 **a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  char result; // al

  v4 = (volatile signed __int32 *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    wil::ActivityBase<1,70368744177664,5>::ActivityData::ActivityData((__int64)(v4 + 2), a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::reset(a1);
  result = 1;
  *a1 = v5;
  return result;
}
