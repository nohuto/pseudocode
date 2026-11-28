/*
 * XREFs of sub_180588B10 @ 0x180588B10
 * Callers:
 *     sub_1805870C0 @ 0x1805870C0 (sub_1805870C0.c)
 *     sub_180588C9C @ 0x180588C9C (sub_180588C9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180589CC0 @ 0x180589CC0 (sub_180589CC0.c)
 *     sub_180589E34 @ 0x180589E34 (sub_180589E34.c)
 */

PVOID *__fastcall sub_180588B10(__int64 a1, unsigned int a2, __int64 a3, int a4, char a5)
{
  char v5; // r14
  int v8; // r8d
  PVOID *result; // rax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax

  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, bool))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         0LL,
         a3,
         a4,
         a5 != 0);
  if ( v8 < 0 )
  {
    result = &RequestContext;
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 4) != 0 )
    {
      if ( a2 == 1 )
      {
        v11 = (const wchar_t *)L"Tile";
      }
      else if ( a2 == 2 )
      {
        v11 = L"Badge";
      }
      else
      {
        v11 = L"Alarm";
        if ( a2 != 16 )
          v11 = (const wchar_t *)L"Unknown";
      }
      return (PVOID *)sub_180589E34(*((_QWORD *)RequestContext + 2), (__int64)v11, a3, v5, v8);
    }
  }
  else
  {
    result = &RequestContext;
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
    {
      if ( a2 == 1 )
      {
        v10 = (const wchar_t *)L"Tile";
      }
      else if ( a2 == 2 )
      {
        v10 = L"Badge";
      }
      else
      {
        v10 = L"Alarm";
        if ( a2 != 16 )
          v10 = (const wchar_t *)L"Unknown";
      }
      return (PVOID *)sub_180589CC0(*((_QWORD *)RequestContext + 2), (__int64)v10, a3, v5);
    }
  }
  return result;
}
