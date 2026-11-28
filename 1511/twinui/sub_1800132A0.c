/*
 * XREFs of sub_1800132A0 @ 0x1800132A0
 * Callers:
 *     sub_18010EB00 @ 0x18010EB00 (sub_18010EB00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800132A0(__int64 a1, char a2)
{
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi

  if ( *(_QWORD *)(a1 + 96) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 104); ++i )
    {
      v5 = *(_QWORD *)(a1 + 96);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 96));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 44) = -1073741823;
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
