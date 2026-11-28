/*
 * XREFs of sub_180557B00 @ 0x180557B00
 * Callers:
 *     sub_18045AE00 @ 0x18045AE00 (sub_18045AE00.c)
 *     sub_18046C150 @ 0x18046C150 (sub_18046C150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180557C2C @ 0x180557C2C (sub_180557C2C.c)
 */

__int64 __fastcall sub_180557B00(__int64 a1)
{
  unsigned int v2; // ebp
  BOOL v3; // esi
  int v5; // [rsp+60h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A9910,
         &unk_1806D7238,
         &v6) < 0
    || (v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v6 + 24LL))(v6, L"Folder") == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v3) )
  {
    if ( (unsigned int)sub_180557C2C(a1)
      && (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_1806A9860,
           &unk_1806D7228,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 262152LL, &v5) >= 0 && v5 == 8 )
        v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v2;
}
