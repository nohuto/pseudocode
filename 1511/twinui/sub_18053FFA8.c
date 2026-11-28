/*
 * XREFs of sub_18053FFA8 @ 0x18053FFA8
 * Callers:
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1801F1210 @ 0x1801F1210 (sub_1801F1210.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 */

__int64 __fastcall sub_18053FFA8(__int64 a1, const wchar_t *a2, __int64 a3)
{
  __int64 result; // rax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1801F1210(*((_QWORD *)RequestContext + 2), 0xAu, (__int64)&stru_1806D6008, *(_DWORD *)(a3 + 8), a2);
  }
  result = sub_1800C58B0(a1 + 32, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_18054099C(a1, a3);
  return result;
}
