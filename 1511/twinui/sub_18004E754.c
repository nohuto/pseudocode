/*
 * XREFs of sub_18004E754 @ 0x18004E754
 * Callers:
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_1802B6D8C @ 0x1802B6D8C (sub_1802B6D8C.c)
 *     sub_180373194 @ 0x180373194 (sub_180373194.c)
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004E754(HGDIOBJ ho, unsigned int a2, void *a3, _QWORD *a4)
{
  HRESULT v7; // esi
  LPVOID v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  *a4 = 0LL;
  v7 = CoCreateInstance(&stru_18060DF90, 0LL, 1u, &stru_18060DDC0, &v9);
  if ( v7 < 0 )
  {
    DeleteObject(ho);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, HGDIOBJ, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, ho, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v9)(v9, &stru_18060DDC0, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
