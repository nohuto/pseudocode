/*
 * XREFs of sub_180471E70 @ 0x180471E70
 * Callers:
 *     sub_180450C98 @ 0x180450C98 (sub_180450C98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180472874 @ 0x180472874 (sub_180472874.c)
 */

HRESULT __fastcall sub_180471E70(__int64 a1, __int64 a2, int a3)
{
  HRESULT result; // eax

  *(_QWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 64) = a3;
  result = sub_180472874(a1 + 40);
  if ( result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 80));
    result = CoCreateInstance(&stru_1806A63C0, 0LL, 1u, &stru_1806B3038, (LPVOID *)(a1 + 80));
    if ( result >= 0 )
    {
      if ( a3 )
      {
        sub_180008184((__int64 *)(a1 + 88));
        return (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 80))(
                 *(_QWORD *)(a1 + 80),
                 &stru_1806BDBB8,
                 a1 + 88);
      }
    }
  }
  return result;
}
