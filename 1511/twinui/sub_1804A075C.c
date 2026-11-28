/*
 * XREFs of sub_1804A075C @ 0x1804A075C
 * Callers:
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A075C(__int64 a1)
{
  __int64 *v1; // rsi
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  v1 = (__int64 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v2 = 0;
  }
  else
  {
    sub_1800CE624((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_1805F3BD0, 0LL, 0x15u, &stru_1805F3710, &ppv);
    if ( v2 >= 0 )
    {
      v3 = ppv;
      sub_180008184(v1);
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, v1);
    }
  }
  sub_1800CE624((__int64 *)&ppv);
  return (unsigned int)v2;
}
