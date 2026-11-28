/*
 * XREFs of sub_18009066C @ 0x18009066C
 * Callers:
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 *     sub_180037890 @ 0x180037890 (sub_180037890.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_1803F73C4 @ 0x1803F73C4 (sub_1803F73C4.c)
 *     sub_1803FD480 @ 0x1803FD480 (sub_1803FD480.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009066C(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180090AA0 )
    return sub_180090AA0(v4, &unk_1805EEB90, a2);
  else
    return v5(v4, &unk_1805EEB90, a2);
}
