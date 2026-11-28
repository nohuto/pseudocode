/*
 * XREFs of sub_180497DB4 @ 0x180497DB4
 * Callers:
 *     sub_1804968C0 @ 0x1804968C0 (sub_1804968C0.c)
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 *     sub_180496D50 @ 0x180496D50 (sub_180496D50.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_180497A18 @ 0x180497A18 (sub_180497A18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180497DB4(const WCHAR *a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  sub_1800C6098((__int64)&stru_18075FA90, (__int64)&v8);
  if ( (dword_1807629F8 & 1) == 0 )
  {
    dword_1807629F8 |= 1u;
    _InterlockedExchange(&dword_1807629FC, 0);
  }
  _m_prefetchw(&dword_1807629FC);
  v2 = dword_1807629FC;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1807629FC, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    goto LABEL_9;
  v4 = sub_180497A18(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange(&dword_1807629FC, 1);
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 165, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_10:
  sub_18014542C(&v8);
  return v5;
}
