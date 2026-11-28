/*
 * XREFs of sub_1805456BC @ 0x1805456BC
 * Callers:
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_1805447A0 @ 0x1805447A0 (sub_1805447A0.c)
 *     sub_1805451E8 @ 0x1805451E8 (sub_1805451E8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805456BC(__int64 a1, LARGE_INTEGER *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdi
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+10h] BYREF

  a2->QuadPart = 0LL;
  v3 = -2147023728;
  if ( *(_BYTE *)(a1 + 192) )
  {
    v4 = *(_QWORD *)(a1 + 48);
    v8 = 0LL;
    sub_1800CA7D0(&v8);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
             v8,
             &stru_1805F66C0,
             &pvar);
      if ( v3 >= 0 && pvar.vt == 31 )
      {
        *a2 = pvar.hVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v3 = -2147023728;
      }
      PropVariantClear(&pvar);
    }
    sub_1800CA7D0(&v8);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(*(_QWORD *)v5 + 32LL))(
                             *(_QWORD *)(a1 + 40),
                             a2);
  }
  return (unsigned int)v3;
}
