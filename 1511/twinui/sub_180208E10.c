/*
 * XREFs of sub_180208E10 @ 0x180208E10
 * Callers:
 *     sub_180208998 @ 0x180208998 (sub_180208998.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180207A94 @ 0x180207A94 (sub_180207A94.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180208E10(__int64 a1, IUnknown *a2, IUnknown *a3, __int64 a4)
{
  __int64 *v7; // rsi
  __int64 v8; // rax
  int AgileReference; // ebx
  IAgileReference *v10; // rdx
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = &off_18060ED28;
  *(_QWORD *)a1 = off_180660AA8;
  v7 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = *(_QWORD *)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a1 + 56) = v8;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a4 + 32);
  *(_BYTE *)(a1 + 68) = *(_BYTE *)(a4 + 36);
  sub_1802098E8(a1 + 72, a4 + 40);
  sub_180008184(v7);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    sub_180008184((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1806A90B8, a2, &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v10 = (IAgileReference *)*v7;
      *v7 = (__int64)ppAgileReference;
      ppAgileReference = v10;
    }
    sub_180008184((__int64 *)&ppAgileReference);
  }
  *(_DWORD *)(a1 + 8) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = sub_180207A94((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 8) = AgileReference;
  return a1;
}
