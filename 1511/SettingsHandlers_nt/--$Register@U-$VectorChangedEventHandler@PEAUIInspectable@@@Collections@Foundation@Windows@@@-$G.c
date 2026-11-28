/*
 * XREFs of ??$Register@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@2@@Z @ 0x18001EE60
 * Callers:
 *     ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x18001E84C (--$CreateGitHelper@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Window.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 12);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_1803A6D88 + 24LL))(
             qword_1803A6D88,
             a2,
             &GUID_b423a801_d35e_56b9_813b_00889536cb98,
             a1 + 8);
  return result;
}
