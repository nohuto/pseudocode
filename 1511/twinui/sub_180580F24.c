/*
 * XREFs of sub_180580F24 @ 0x180580F24
 * Callers:
 *     sub_180581048 @ 0x180581048 (sub_180581048.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180580F24(__int64 a1, _QWORD *a2)
{
  HSTRING v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  sub_180008184(&v7);
  ActivationFactory = RoGetActivationFactory(v3, &unk_18061F1B0, &v7);
  if ( ActivationFactory >= 0 )
  {
    v8 = 0LL;
    v5 = v7;
    sub_180008184((__int64 *)&v8);
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)v5 + 48LL))(
      v5,
      &v8);
    if ( v8 )
      ActivationFactory = (**v8)(v8, &unk_1806265F0, a2);
    else
      ActivationFactory = -2147023728;
    sub_180008184((__int64 *)&v8);
  }
  sub_180008184(&v7);
  return (unsigned int)ActivationFactory;
}
