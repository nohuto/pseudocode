/*
 * XREFs of sub_18058F6B0 @ 0x18058F6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801E0138 @ 0x1801E0138 (sub_1801E0138.c)
 */

__int64 __fastcall sub_18058F6B0(__int64 a1, LPVOID *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 16), &SRWLock);
  sub_180006C98((__int64 *)&ppv, (__int64 *)(a1 + 24));
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&SRWLock);
  if ( (*(_BYTE *)(a1 + 48) & 1) == 0
    && !sub_1801E0138(a1, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv) )
  {
LABEL_8:
    sub_180007414(&ppv);
    v5 = 0;
    *a2 = ppv;
    goto LABEL_9;
  }
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806DA460, 0LL, 1u, &stru_1806DA450, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
    {
      sub_1800E1820((RTL_SRWLOCK *)(a1 + 16), &SRWLock);
      sub_180006C98((__int64 *)(a1 + 24), (__int64 *)&ppv);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 115, (int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", v4);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v5;
}
