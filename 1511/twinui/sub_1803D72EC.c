/*
 * XREFs of sub_1803D72EC @ 0x1803D72EC
 * Callers:
 *     sub_1803D7D50 @ 0x1803D7D50 (sub_1803D7D50.c)
 *     sub_1803D80D5 @ 0x1803D80D5 (sub_1803D80D5.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D7290 @ 0x1803D7290 (sub_1803D7290.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803D72EC(_QWORD *a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rbx
  LPVOID v4; // rax
  __int64 v5; // rcx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  sub_1803D8390((char *)a1 + *(int *)(a1[1] + 4LL) + 8, &SRWLock);
  if ( a1[14] )
  {
    v2 = (volatile signed __int32 *)a1[15];
    a1[15] = 0LL;
    v3 = a1[14];
    a1[14] = 0LL;
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
    v4 = sub_1800CB590();
    if ( sub_1800C8618((__int64)v4) )
    {
      sub_1800CB590();
      sub_1803DA980(v5, L"DismissExperience", *(_QWORD *)(v3 + 32));
    }
    sub_1803D7290(a1[13] + 96LL, *(_QWORD *)(v3 + 32));
  }
  if ( v2 )
    sub_18011F294(v2);
}
