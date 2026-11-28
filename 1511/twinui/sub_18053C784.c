/*
 * XREFs of sub_18053C784 @ 0x18053C784
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053C4E8 @ 0x18053C4E8 (sub_18053C4E8.c)
 *     sub_18053C514 @ 0x18053C514 (sub_18053C514.c)
 *     sub_18053C9A4 @ 0x18053C9A4 (sub_18053C9A4.c)
 */

signed __int32 __fastcall sub_18053C784(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, _QWORD, __int64); // rbx
  __int64 v11; // rax
  signed __int32 v12; // eax
  signed __int32 v13; // ebx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_180762790;
  ulCookie[0] = 0LL;
  if ( !qword_180761CCC && !(unsigned int)sub_18053C9A4(ulCookie) )
    return sub_18053C4E8();
  if ( !v9 )
  {
    v11 = sub_18053C514(a1, a2);
    v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))v11;
    if ( !v11 )
    {
      v12 = sub_18053C4E8();
      goto LABEL_9;
    }
    qword_180762790 = v11;
  }
  v12 = v9(a1, a2, a3, a4, a5);
LABEL_9:
  v13 = v12;
  if ( !HIDWORD(qword_180761CCC) || !(_DWORD)qword_180761CCC )
    DeactivateActCtx(0, ulCookie[0]);
  return v13;
}
