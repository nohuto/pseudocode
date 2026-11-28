/*
 * XREFs of sub_1800C5340 @ 0x1800C5340
 * Callers:
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 *     sub_18012D9D0 @ 0x18012D9D0 (sub_18012D9D0.c)
 * Callees:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800C5340(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  void (__fastcall *v4)(_QWORD); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v6; // [rsp+30h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp+10h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)(a1 + 72), 1) )
  {
    sub_1800C6098(a1 + 32, &lpCriticalSection);
    v2 = *(_DWORD *)(a1 + 76);
    v6 = 0;
    sub_1800C48AC(a1, v2, &v6);
    if ( !*(_QWORD *)(a1 + 24) )
    {
      v3 = sub_1800C4FC8(a1);
      if ( v3 < 0 )
        sub_180145174(retaddr, 339LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v3);
    }
    if ( v6 )
    {
      v4 = *(void (__fastcall **)(_QWORD))(a1 + 88);
      if ( v4 )
        v4(*(_QWORD *)(a1 + 96));
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 72), 0);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
