/*
 * XREFs of sub_1804AADB8 @ 0x1804AADB8
 * Callers:
 *     sub_1804AA7D0 @ 0x1804AA7D0 (sub_1804AA7D0.c)
 *     sub_1804AA920 @ 0x1804AA920 (sub_1804AA920.c)
 *     sub_1804AAC50 @ 0x1804AAC50 (sub_1804AAC50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AADB8(__int64 a1)
{
  HRESULT Instance; // ebx
  __int64 v3; // rdi

  Instance = 0;
  if ( !*(_BYTE *)(a1 + 96) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( !*(_BYTE *)(a1 + 96) )
    {
      if ( *(_QWORD *)(a1 + 48)
        || (*(_QWORD *)(a1 + 40)
         || (sub_1800CE624((__int64 *)(a1 + 40)),
             Instance = CoCreateInstance(&stru_1805F3BD0, 0LL, 0x15u, &stru_1805F3710, (LPVOID *)(a1 + 40)),
             Instance >= 0))
        && (v3 = *(_QWORD *)(a1 + 40),
            sub_180008184((__int64 *)(a1 + 48)),
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, a1 + 48),
            Instance >= 0) )
      {
        *(_BYTE *)(a1 + 96) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  }
  return (unsigned int)Instance;
}
