/*
 * XREFs of sub_1802D0810 @ 0x1802D0810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D0810(__int64 *a1, _QWORD *a2)
{
  __int64 *v2; // rbp
  HRESULT v3; // edi
  LPVOID v6; // rdi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = a1 + 3;
  v3 = 0;
  if ( a1[3] )
    goto LABEL_5;
  ppv = 0LL;
  sub_1800CE624((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1805F3BD0, 0LL, 0x15u, &stru_1805F3710, &ppv);
  if ( v3 >= 0 )
  {
    v6 = ppv;
    sub_180008184(v2);
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v2);
  }
  sub_1800CE624((__int64 *)&ppv);
  if ( v3 >= 0 )
  {
LABEL_5:
    *a2 = a1 + 1;
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  }
  return (unsigned int)v3;
}
