/*
 * XREFs of sub_1803AE6A0 @ 0x1803AE6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AA964 @ 0x1803AA964 (sub_1803AA964.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_1803AE6A0(__int64 a1, __int64 a2)
{
  int v2; // r14d
  __int64 v4; // rdx

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) + 48LL))(
      *(_QWORD *)(a1 + 72) + 8LL,
      a2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72), v2 & 0xFFFFFDFF);
  if ( (v2 & 1) != 0 )
    *(_BYTE *)(*(_QWORD *)(a1 + 88) + 28LL) = 1;
  if ( (v2 & 0x10) != 0 )
  {
    LOBYTE(v4) = 1;
    sub_1805A43A8(*(_QWORD *)(a1 + 96), v4);
  }
  if ( (v2 & 0x20) != 0 )
  {
    sub_1803AA964(*(_QWORD *)(a1 + 80), 1);
    if ( (v2 & 0x400) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 80) + 80LL) = 2;
      DirectUI::Element::SetAccHelp((DirectUI::Element *)(a1 - 384), *(const unsigned __int16 **)(a1 + 464));
    }
  }
  return 0LL;
}
