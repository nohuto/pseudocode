/*
 * XREFs of sub_1800ED5A8 @ 0x1800ED5A8
 * Callers:
 *     sub_1800F0914 @ 0x1800F0914 (sub_1800F0914.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180127860 @ 0x180127860 (sub_180127860.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0954 @ 0x1801E0954 (sub_1801E0954.c)
 *     sub_18022A10C @ 0x18022A10C (sub_18022A10C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800ED5A8(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rsi
  _QWORD *v5; // rax
  unsigned int v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+28h] [rbp-50h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+40h] [rbp-38h]
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF

  v10 = -2LL;
  v6 = 0;
  if ( (unsigned __int8)sub_1800EDA28(a1, 0LL) )
  {
    sub_180127860(&v8, a1 + 264);
    if ( *(_QWORD *)(a1 + 352) )
    {
      v3 = (_QWORD *)v8;
      if ( v8 )
      {
        if ( (*(_BYTE *)(v8 + 16) & 8) != 0 )
        {
          v7 = 0LL;
          v5 = (_QWORD *)sub_1801E0954(&string, L"Windows.Media.Capture.Internal.AppCaptureShell");
          if ( (int)sub_18022A10C(*v5, &v7) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 72LL))(v7, *v3, &v6);
          sub_180008184(&v7);
        }
      }
    }
    if ( v9 )
      sub_18011F294(v9, v2);
  }
  return v6;
}
