/*
 * XREFs of sub_1804D3554 @ 0x1804D3554
 * Callers:
 *     sub_1804D3510 @ 0x1804D3510 (sub_1804D3510.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_1804C2F58 @ 0x1804C2F58 (sub_1804C2F58.c)
 */

__int64 __fastcall sub_1804D3554(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229D34(*((_QWORD *)RequestContext + 12), 0xCu, &stru_1806D2768, *(const wchar_t **)(a1 + 40), a2);
  }
  sub_1800C6098(a1 + 72, (__int64)&v6);
  if ( a2 < 0 )
  {
    *(_DWORD *)(a1 + 112) = 4;
  }
  else if ( sub_1804C2F58(*(_QWORD *)(a1 + 40)) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xDu, (__int64)&stru_1806D2768, *(const wchar_t **)(a1 + 40));
    }
    *(_DWORD *)(a1 + 112) = 2;
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xEu, (__int64)&stru_1806D2768, *(const wchar_t **)(a1 + 40));
    }
    *(_DWORD *)(a1 + 112) = 3;
  }
  sub_18014542C(&v6);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), a1);
}
