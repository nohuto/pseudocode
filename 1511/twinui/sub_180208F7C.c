/*
 * XREFs of sub_180208F7C @ 0x180208F7C
 * Callers:
 *     sub_180208A40 @ 0x180208A40 (sub_180208A40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180207B2C @ 0x180207B2C (sub_180207B2C.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180208F7C(__int64 a1, IUnknown *a2, IUnknown *a3, __int64 a4)
{
  __int64 *v8; // rsi
  __int64 v9; // rax
  int AgileReference; // ebx
  IAgileReference *v11; // rdx
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = &off_18060ED28;
  *(_QWORD *)a1 = off_180660AB8;
  v8 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v9 = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = v9;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a4 + 16);
  *(_BYTE *)(a1 + 52) = *(_BYTE *)(a4 + 20);
  sub_1802098E8(a1 + 56, a4 + 24);
  *(_BYTE *)(a1 + 88) = *(_BYTE *)(a4 + 56);
  sub_180008184(v8);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    sub_180008184((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F6B0, a2, &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v11 = (IAgileReference *)*v8;
      *v8 = (__int64)ppAgileReference;
      ppAgileReference = v11;
    }
    sub_180008184((__int64 *)&ppAgileReference);
  }
  *(_DWORD *)(a1 + 8) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = sub_180207B2C((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 8) = AgileReference;
  return a1;
}
