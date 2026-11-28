/*
 * XREFs of sub_1804DE780 @ 0x1804DE780
 * Callers:
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1804DE780(__int64 *a1)
{
  HRESULT result; // eax
  __int64 *ppv; // rdi
  __int64 *v4; // rdi
  __int64 v5; // rbx

  result = 0;
  ppv = a1 + 62;
  if ( !a1[62] )
  {
    sub_180008184(ppv);
    result = CoCreateInstance(&stru_1806A63C0, 0LL, 1u, &stru_1806BDBB8, (LPVOID *)ppv);
    if ( result >= 0 )
    {
      v4 = (__int64 *)*ppv;
      v5 = *v4;
      DirectUI::Element::GetElementScaleFactor((DirectUI::Element *)a1);
      return (*(__int64 (__fastcall **)(__int64 *))(v5 + 32))(v4);
    }
  }
  return result;
}
