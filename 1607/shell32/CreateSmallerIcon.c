/*
 * XREFs of CreateSmallerIcon @ 0x18001A7E8
 * Callers:
 *     SHPrivateExtractIcons @ 0x180062414 (SHPrivateExtractIcons.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateSmallerIcon(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_1806BB148;
  if ( qword_1806BB148 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB148, 393LL);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))qword_1806BB148;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
