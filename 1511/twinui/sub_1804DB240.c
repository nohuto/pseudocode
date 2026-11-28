/*
 * XREFs of sub_1804DB240 @ 0x1804DB240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C1D5C @ 0x1804C1D5C (sub_1804C1D5C.c)
 *     sub_1804C2C6C @ 0x1804C2C6C (sub_1804C2C6C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_1804DB240(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  int v10; // esi
  int v11; // eax
  DirectUI::Element *v13; // [rsp+30h] [rbp-38h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = sub_1804C1D5C();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      v11 = sub_180548304((unsigned int)&stru_18075DAA0, (unsigned int)L"SharingUI", 0, 0, 0LL, (__int64)&v13);
      v10 = v11;
      if ( v11 < 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BD8(RegHandle, &stru_1806593E0, v11);
      }
      else
      {
        a5 = 0LL;
        sub_1800B27BC((volatile signed __int32 **)&a5);
        v10 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD **))(*(_QWORD *)a1 + 56LL))(a1, &a5);
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(DirectUI::Element *, __int64, _QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)v13 + 360LL))(
            v13,
            a2,
            a1[2],
            a3,
            a4,
            a5);
          DirectUI::Element::SetVisible(v13, 1);
          *v5 = v13;
        }
        sub_1800B27BC((volatile signed __int32 **)&a5);
      }
    }
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C2C6C(*((_QWORD *)RequestContext + 12), 0xAu, &stru_1806D2AC0, v10, a2, a3);
  }
  return (unsigned int)v10;
}
