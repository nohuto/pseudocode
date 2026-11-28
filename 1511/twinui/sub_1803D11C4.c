/*
 * XREFs of sub_1803D11C4 @ 0x1803D11C4
 * Callers:
 *     sub_1803D10D0 @ 0x1803D10D0 (sub_1803D10D0.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803D11C4(__int64 a1)
{
  HSTRING_HEADER *v2; // rax
  const wchar_t *v3; // [rsp+40h] [rbp-68h] BYREF
  __int128 v4; // [rsp+50h] [rbp-58h] BYREF
  HSTRING_HEADER v5; // [rsp+60h] [rbp-48h] BYREF

  if ( qword_1807609A0 )
  {
    v3 = L"Windows.Foundation.AsyncOperationCompletedHandler`1<Windows.ApplicationModel.Background.BackgroundAccessStatus>";
    v4 = xmmword_1806A9D68;
    v2 = sub_1800AD470(&v5, (const WCHAR **)&v3);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64, PVOID, _QWORD))(*(_QWORD *)qword_1807609A0
                                                                                         + 48LL))(
      qword_1807609A0,
      0LL,
      2LL,
      &v4,
      a1,
      v2[1].Reserved.Reserved1,
      *(unsigned int *)(a1 + 48));
  }
}
