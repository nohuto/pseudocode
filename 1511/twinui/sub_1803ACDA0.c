/*
 * XREFs of sub_1803ACDA0 @ 0x1803ACDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

__int64 __fastcall sub_1803ACDA0(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  DirectUI::Element *v5; // rcx
  __int64 (__fastcall **v7)(); // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-50h] BYREF
  void *v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v3 = -2147467259;
  if ( a2 == 42 )
  {
    v4 = sub_180309F88(*(_QWORD *)(a1 + 8));
    if ( v4 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v7 = off_18065D378;
      (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v4 + 48LL))(v4, &v7);
      v5 = *(DirectUI::Element **)(a1 + 8);
      v9 = off_18075D770;
      DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v8, 1, 0);
      v3 = 0;
      sub_1801F4A3C(&v7);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
