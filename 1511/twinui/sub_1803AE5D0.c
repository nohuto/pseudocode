/*
 * XREFs of sub_1803AE5D0 @ 0x1803AE5D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AA964 @ 0x1803AA964 (sub_1803AA964.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_1803AE5D0(__int64 a1, unsigned int a2)
{
  if ( a2 == 4095 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) + 48LL))(
      *(_QWORD *)(a1 + 72) + 8LL,
      0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 56LL))(*(_QWORD *)(a1 + 72), a2);
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*(_QWORD *)(a1 + 88) + 28LL) = 0;
  if ( (a2 & 0x10) != 0 )
    sub_1805A43A8(*(_QWORD *)(a1 + 96), 0LL);
  if ( (a2 & 0x400) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 80) + 80LL) &= ~2u;
    DirectUI::Element::SetAccHelp((DirectUI::Element *)(a1 - 384), *(const unsigned __int16 **)(a1 + 440));
  }
  if ( (a2 & 0x20) != 0 )
    sub_1803AA964(*(_QWORD *)(a1 + 80), 0);
  return 0LL;
}
