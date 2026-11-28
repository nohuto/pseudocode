/*
 * XREFs of sub_180492484 @ 0x180492484
 * Callers:
 *     sub_18048D6A0 @ 0x18048D6A0 (sub_18048D6A0.c)
 *     sub_18048DBE0 @ 0x18048DBE0 (sub_18048DBE0.c)
 *     sub_180491D34 @ 0x180491D34 (sub_180491D34.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C8E64 @ 0x1800C8E64 (sub_1800C8E64.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800C9B3C @ 0x1800C9B3C (sub_1800C9B3C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 */

NTSTATUS __fastcall sub_180492484(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  RTL_SRWLOCK *v4; // rcx
  LPVOID v5; // rax
  unsigned int v6; // ebx
  LPVOID v7; // rax
  NTSTATUS result; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1800C8E64(a1);
  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 224));
  v3 = *(_DWORD *)(a1 + 216);
  v4 = SRWLock;
  *(_DWORD *)(a1 + 216) = v2;
  ReleaseSRWLockExclusive(v4);
  v5 = sub_1800C9380();
  v6 = 0;
  if ( sub_1800C8618((__int64)v5) )
  {
    v7 = sub_1800C9380();
    sub_1800C940C(
      v7,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      v3,
      v2);
  }
  result = v3 == 1;
  if ( (v2 == 1) != result || !v3 )
  {
    LOBYTE(v6) = v2 != 1;
    return sub_1800C9B3C(v6);
  }
  return result;
}
