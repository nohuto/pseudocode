/*
 * XREFs of sub_1802D3550 @ 0x1802D3550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_1802D3550(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 0LL;
  sub_180008184(&v7);
  v4 = (**a2)(a2, &unk_1805EFC10, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 != 1 || sub_180203DE4((const WCHAR **)(a1 - 64), (const WCHAR *)L"OpenNewWindow", -1) == 2 )
      {
        *(_BYTE *)(a1 + 49) = 0;
      }
      else
      {
        v4 = -2147023673;
        *(_BYTE *)(a1 + 49) = 1;
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &stru_180659BD0, v6, v4);
  sub_180008184(&v7);
  return (unsigned int)v4;
}
