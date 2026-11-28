/*
 * XREFs of sub_180372180 @ 0x180372180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180372180(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v6; // esi
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // eax
  _DWORD *v11; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD **, char *))(*(_QWORD *)a4 + 104LL))(a4, a3, &v11, &v13);
  if ( v6 >= 0 && (v11[136] & 0x3FC00) != 0 )
  {
    v6 = sub_180370058(a1, a2, v12);
    if ( v6 >= 0 )
    {
      v7 = v12[0];
      v8 = *(_DWORD *)(v12[0] + 560LL);
      v9 = v11[140];
      if ( v8 != v9 && (v8 != v11[152] || v9) )
      {
        *(_DWORD *)(v12[0] + 552LL) &= 0xFFFFF0FF;
        *(_DWORD *)(v7 + 552) |= v11[138] & 0xF00;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 176) + 240LL))(
          a1 + 176,
          a2,
          (unsigned int)v11[140]);
      }
    }
  }
  return (unsigned int)v6;
}
