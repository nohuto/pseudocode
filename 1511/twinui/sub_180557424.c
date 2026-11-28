/*
 * XREFs of sub_180557424 @ 0x180557424
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180557424(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A9940,
         &unk_1806A7580,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v3 + 40LL))(
                   v3,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v4) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
