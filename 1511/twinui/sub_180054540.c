/*
 * XREFs of sub_180054540 @ 0x180054540
 * Callers:
 *     sub_1800551C8 @ 0x1800551C8 (sub_1800551C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800557E0 @ 0x1800557E0 (sub_1800557E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180054540(__int64 a1)
{
  __int64 (__fastcall *v2)(_QWORD, void *, __int64 *); // rdi
  int v3; // eax
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v2 = ***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152);
  if ( (char *)v2 == (char *)sub_1800557E0 )
    v3 = sub_1800557E0(*(_QWORD *)(a1 + 152), &unk_18060E418, &v6);
  else
    v3 = v2(*(_QWORD *)(a1 + 152), &unk_18060E418, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 40LL))(*(_QWORD *)(a1 + 120), v6);
    if ( v4 < 0 && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
      DirectUI::Element::Destroy(v7, 0);
  }
  SetEvent(*(HANDLE *)(a1 + 128));
  sub_180008184(&v6);
  return (unsigned int)v4;
}
