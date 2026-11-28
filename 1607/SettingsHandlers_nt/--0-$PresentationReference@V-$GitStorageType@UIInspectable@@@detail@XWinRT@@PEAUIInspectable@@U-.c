/*
 * XREFs of ??0?$PresentationReference@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIInspectable@@@12@PEAJ@Z @ 0x180054C04
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@IPEAUIInspectable@@PEAIPEAE@Z @ 0x1800599F8 (-IndexOfInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inter.c)
 *     ?IndexOfInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@IPEAUIInspectable@@PEAIPEAE@Z @ 0x180189890 (-IndexOfInternal@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalizatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18005A058 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x1802BC768 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 */

__int64 *__fastcall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<IInspectable>,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::PresentationReference<XWinRT::detail::GitStorageType<IInspectable>,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
        __int64 *a1,
        __m128i *a2,
        int *a3)
{
  int v3; // esi
  __int64 v6; // rbx
  __int64 *result; // rax
  __m128i v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = 0;
  v8 = *a2;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*a2, 8)) )
  {
    v3 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v8.m128i_i64[0], &v9);
  }
  else
  {
    v6 = a2->m128i_i64[0];
    v9 = a2->m128i_i64[0];
    if ( !v8.m128i_i64[0] )
    {
LABEL_7:
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(a1);
      *a1 = v6;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8.m128i_i64[0] + 8LL))(v8.m128i_i64[0]);
  }
  if ( v3 >= 0 )
  {
    v6 = v9;
    goto LABEL_7;
  }
LABEL_8:
  result = a1;
  *a3 = v3;
  return result;
}
