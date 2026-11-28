/*
 * XREFs of sub_1802CE4A0 @ 0x1802CE4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CE4A0(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned int a4,
        HICON *phiconLarge,
        HICON *phiconSmall,
        unsigned __int16 a7,
        unsigned __int16 a8)
{
  __int64 v8; // rsi
  unsigned int v9; // ebx

  v8 = *(_QWORD *)(a1 + 16);
  v9 = 0;
  if ( v8 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, HICON *, HICON *, int))(*(_QWORD *)v8 + 32LL))(
                           v8,
                           a3,
                           a4,
                           phiconLarge,
                           phiconSmall,
                           a7 | (a8 << 16));
  if ( !ExtractIconExW(a3, a4, phiconLarge, phiconSmall, 1u) )
    return (unsigned int)sub_1800B1F90();
  return v9;
}
