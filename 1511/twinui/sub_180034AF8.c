/*
 * XREFs of sub_180034AF8 @ 0x180034AF8
 * Callers:
 *     sub_180034474 @ 0x180034474 (sub_180034474.c)
 *     sub_180034854 @ 0x180034854 (sub_180034854.c)
 *     sub_18003492C @ 0x18003492C (sub_18003492C.c)
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_1803D4834 @ 0x1803D4834 (sub_1803D4834.c)
 *     sub_1803DEA34 @ 0x1803DEA34 (sub_1803DEA34.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180034AF8(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  void *retaddr; // [rsp+48h] [rbp+0h]
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( *a1 )
  {
    v5 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1805EF220, &v12);
    v6 = v5;
    if ( v5 < 0 )
      sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v5);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, __int64))(*(_QWORD *)v12 + 80LL))(
             v12,
             a2,
             a3,
             &v11,
             -2LL);
      v6 = v7;
      if ( v7 < 0 )
        sub_1800E45D0(retaddr, 65LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v7);
      else
        v6 = 0;
    }
  }
  else
  {
    v6 = -2147467261;
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
