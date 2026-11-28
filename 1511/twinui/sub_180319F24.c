/*
 * XREFs of sub_180319F24 @ 0x180319F24
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030ED4C @ 0x18030ED4C (sub_18030ED4C.c)
 *     sub_180316984 @ 0x180316984 (sub_180316984.c)
 *     sub_18031CFC4 @ 0x18031CFC4 (sub_18031CFC4.c)
 */

__int64 __fastcall sub_180319F24(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, char *, char *))(**(_QWORD **)(a1 + 224) + 56LL))(
         *(_QWORD *)(a1 + 224),
         *(unsigned int *)(a2 + 36),
         &v6,
         &v7) >= 0 )
  {
    while ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(*(_QWORD *)(a1 + 224)) )
      sub_18031CFC4(a1, 0LL);
    if ( v6 )
    {
      sub_180316984(a1);
      if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)))
        && !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 368)) )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 48LL))(a1 + 32);
        if ( !v3 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 272LL))(v3) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 440LL))(a1 + 8);
  }
  if ( *(_BYTE *)(a1 + 1347) && v7 )
  {
    *(_BYTE *)(a1 + 1347) = 0;
    if ( *(_BYTE *)(a1 + 1346) )
    {
      v4 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a1 + 1346) = 0;
      (*(void (__fastcall **)(__int64))(v4 + 392))(a1 + 8);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 56LL))(*(_QWORD *)(a1 + 240));
  }
  return sub_18030ED4C(a1);
}
