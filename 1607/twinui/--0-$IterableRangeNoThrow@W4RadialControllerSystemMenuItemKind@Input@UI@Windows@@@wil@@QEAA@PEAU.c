/*
 * XREFs of ??0?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x1803A2F98
 * Callers:
 *     ??$GetRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@YA?AV?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@0@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x1803A2890 (--$GetRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@YA-AV-$IterableR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  char v6; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  if ( !a3 )
    a3 = a1 + 3;
  a1[2] = a3;
  *((_DWORD *)a1 + 6) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, a1);
  if ( *(int *)a1[2] >= 0 )
  {
    *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*a1 + 56LL))(*a1, &v6);
    if ( *(int *)a1[2] < 0
      || !v6
      || (*(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, a1 + 1),
          *(int *)a1[2] < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    }
  }
  return a1;
}
