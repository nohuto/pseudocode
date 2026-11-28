/*
 * XREFs of sub_180041F1C @ 0x180041F1C
 * Callers:
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18008E7A0 @ 0x18008E7A0 (sub_18008E7A0.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18008E7A0 @ 0x18008E7A0 (sub_18008E7A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041F1C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  LANGID ThreadUILanguage; // ax
  int v9; // ebx
  bool v10; // zf
  int v11; // ebx
  __int64 (__fastcall *v12)(_DWORD, _DWORD, _DWORD, int, _DWORD); // rsi

  ThreadUILanguage = GetThreadUILanguage();
  v9 = 0;
  if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
    v10 = a4 == 3;
  else
    v10 = a4 == 4;
  LOBYTE(v9) = !v10;
  v11 = v9 + 5;
  v12 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, int, _DWORD))(*(_QWORD *)a1 + 536LL);
  if ( v12 == sub_18008E7A0 )
    sub_18008E7A0(a1, a2, a3, v11, 0);
  else
    v12(a1, a2, a3, v11, 0);
  return a2;
}
