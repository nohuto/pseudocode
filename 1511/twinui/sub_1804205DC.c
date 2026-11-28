/*
 * XREFs of sub_1804205DC @ 0x1804205DC
 * Callers:
 *     sub_180420160 @ 0x180420160 (sub_180420160.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804205DC(__int64 a1)
{
  HSTRING_HEADER *v2; // rax
  __int128 v3; // [rsp+40h] [rbp-68h] BYREF
  __int64 v4; // [rsp+50h] [rbp-58h]
  HSTRING_HEADER v5; // [rsp+58h] [rbp-50h] BYREF

  v4 = -2LL;
  if ( qword_1807609A0 )
  {
    *(_QWORD *)&v3 = L"Windows.Foundation.AsyncOperationCompletedHandler`1<Windows.Foundation.Collections.IVectorView`1<Wi"
                      "ndows.ApplicationModel.Contacts.ContactInformation>>";
    v2 = sub_1800AD470(&v5, (const WCHAR **)&v3);
    v3 = xmmword_1806A9D68;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64, PVOID, _QWORD))(*(_QWORD *)qword_1807609A0
                                                                                         + 48LL))(
      qword_1807609A0,
      0LL,
      2LL,
      &v3,
      a1,
      v2[1].Reserved.Reserved1,
      *(unsigned int *)(a1 + 48));
  }
}
