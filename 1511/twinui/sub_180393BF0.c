/*
 * XREFs of sub_180393BF0 @ 0x180393BF0
 * Callers:
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180393D80 @ 0x180393D80 (sub_180393D80.c)
 *     sub_1803941C0 @ 0x1803941C0 (sub_1803941C0.c)
 */

char __fastcall sub_180393BF0(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  __int64 v5; // rax
  char result; // al

  v4 = *(_BYTE *)(a1 + 96);
  if ( a2 == 32787 )
  {
    v5 = *(_QWORD *)a3 - 0x4DDFAD232B84C20ELL;
    if ( *(_QWORD *)a3 == 0x4DDFAD232B84C20ELL )
      v5 = *(_QWORD *)(a3 + 8) + 0x5A03814200FA246DLL;
    if ( !v5 && *(_DWORD *)(a3 + 16) == 4 )
      *(_BYTE *)(a1 + 96) = *(_DWORD *)(a3 + 20) == 0;
  }
  result = *(_BYTE *)(a1 + 96);
  if ( result != v4 && *(_QWORD *)(a1 + 104) && *(_QWORD *)(a1 + 112) )
  {
    if ( result )
    {
      return sub_1803941C0(a1);
    }
    else
    {
      sub_180393D80(a1);
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 72LL))(*(_QWORD *)(a1 + 80));
    }
  }
  return result;
}
