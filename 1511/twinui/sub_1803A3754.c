/*
 * XREFs of sub_1803A3754 @ 0x1803A3754
 * Callers:
 *     sub_1803A3500 @ 0x1803A3500 (sub_1803A3500.c)
 *     sub_1803A3530 @ 0x1803A3530 (sub_1803A3530.c)
 *     sub_1803A3650 @ 0x1803A3650 (sub_1803A3650.c)
 * Callees:
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

__int64 (__fastcall **__fastcall sub_1803A3754(__int64 a1, int a2, int a3, __int64 *a4))()
{
  __int64 v8; // rax
  __int64 v9; // rcx
  const wchar_t *v10; // r9
  __int64 (__fastcall **v12)(); // [rsp+20h] [rbp-60h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-58h] BYREF
  void *v14; // [rsp+30h] [rbp-50h]
  const wchar_t *v15; // [rsp+48h] [rbp-38h]
  const wchar_t *v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+74h] [rbp-Ch]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v8 = sub_180309F88(*(_QWORD *)(a1 + 16));
  v14 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v12 = off_18065D378;
  (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v8 + 48LL))(v8, &v12);
  if ( a4 )
    v21 = *a4;
  v10 = (const wchar_t *)&pszDefault;
  v19 = a2;
  v20 = a3;
  if ( v16 )
    v10 = v16;
  v14 = off_18075D750;
  v16 = v10;
  if ( (qword_18075F640 & 8) != 0 )
    sub_18013C814(v9, &stru_18065B090, v15, v10);
  DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 16), (struct DirectUI::Event *)v13, 1, 0);
  return sub_1801F4A3C(&v12);
}
