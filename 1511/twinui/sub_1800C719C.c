/*
 * XREFs of sub_1800C719C @ 0x1800C719C
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800D8BB0 @ 0x1800D8BB0 (sub_1800D8BB0.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180109A7C @ 0x180109A7C (sub_180109A7C.c)
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 *     sub_1802967B0 @ 0x1802967B0 (sub_1802967B0.c)
 *     sub_180296948 @ 0x180296948 (sub_180296948.c)
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 *     sub_1802A2AB4 @ 0x1802A2AB4 (sub_1802A2AB4.c)
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 *     sub_1803F0544 @ 0x1803F0544 (sub_1803F0544.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 *     sub_18058DF98 @ 0x18058DF98 (sub_18058DF98.c)
 *     sub_18058E05C @ 0x18058E05C (sub_18058E05C.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C6F44 @ 0x1800C6F44 (sub_1800C6F44.c)
 *     sub_1800C6FD8 @ 0x1800C6FD8 (sub_1800C6FD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1800C719C(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  int v5; // eax
  bool v6; // di
  __int64 v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-9h] BYREF
  int v12; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v14; // [rsp+60h] [rbp+27h]
  int v15; // [rsp+68h] [rbp+2Fh]
  int v16; // [rsp+6Ch] [rbp+33h]
  PSRWLOCK *p_SRWLock; // [rsp+70h] [rbp+37h]
  int v18; // [rsp+78h] [rbp+3Fh]
  int v19; // [rsp+7Ch] [rbp+43h]

  sub_1800C6FD8(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v2 + 80);
  if ( v3 < 1 )
    __fastfail(7u);
  if ( *(int *)(v2 + 84) >= 0 )
    *(_DWORD *)(v2 + 84) = 0;
  v4 = SRWLock;
  v5 = v3 - 1;
  *(_DWORD *)(v2 + 80) = v5;
  v6 = v5 == 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v6 )
  {
    LODWORD(v7) = sub_1800C6F44(a1);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(_DWORD **)(v7 + 40);
    if ( *v8 > 5u )
    {
      v12 = 0;
      v16 = 0;
      v14 = &v12;
      v15 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v19 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      p_SRWLock = &SRWLock;
      v18 = 4;
      LODWORD(v7) = sub_1800AEDB0(
                      (__int64)v8,
                      byte_1806455CD,
                      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v7) = (unsigned int)sub_1800A4E84((__int64 **)(a1 + 8));
  return v7;
}
