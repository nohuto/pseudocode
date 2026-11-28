/*
 * XREFs of sub_18032D360 @ 0x18032D360
 * Callers:
 *     sub_18032A778 @ 0x18032A778 (sub_18032A778.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180328F70 @ 0x180328F70 (sub_180328F70.c)
 */

int __fastcall sub_18032D360(
        DirectUI::Element *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // rsi
  int result; // eax

  v9 = sub_180328F70((__int64)a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, a2);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetID(a1, a3);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, 4LL);
      if ( result >= 0 )
      {
        result = (**(__int64 (__fastcall ***)(__int64, const unsigned __int16 *))v9)(v9, a3);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, a4);
          if ( result >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a5);
            return DirectUI::Element::SetVisible(a1, 1);
          }
        }
      }
    }
  }
  return result;
}
