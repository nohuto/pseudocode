/*
 * XREFs of sub_18059E9F0 @ 0x18059E9F0
 * Callers:
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059E9F0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  LANGID ThreadUILanguage; // ax

  v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, 2LL);
  v2 = (unsigned int)(v1 - 1) >> 1;
  if ( (v1 & 1) == 0 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
      ++v2;
  }
  return v2;
}
