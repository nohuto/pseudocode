/*
 * XREFs of ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18035DA00
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x18035DCB0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall ExperienceManagerUtils::AsStrong<Windows::Foundation::IClosable>(__int64 *a1, _QWORD *a2)
{
  *a1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  *a1 = 0LL;
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a2 + 24LL))(
      *a2,
      &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
      a1);
  return a1;
}
