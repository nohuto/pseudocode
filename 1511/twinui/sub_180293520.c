/*
 * XREFs of sub_180293520 @ 0x180293520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802A5CE4 @ 0x1802A5CE4 (sub_1802A5CE4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180293520(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_TIMER a3)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v4 = a2[6];
    while ( v4 >= 0 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange64(a2 + 6, v4 + 1, v4);
      if ( v5 == v4 )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v4 + 16));
  }
LABEL_7:
  v6 = sub_1802A5CE4(a2[8]);
  if ( v6 < 0 )
    sub_180145174(
      (int)retaddr,
      264,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v6);
  sub_180008184(a2 + 12);
  sub_180441980(a2);
}
