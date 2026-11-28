/*
 * XREFs of sub_180298E00 @ 0x180298E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18029767C @ 0x18029767C (sub_18029767C.c)
 *     sub_1802977C8 @ 0x1802977C8 (sub_1802977C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180298E00(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v9 = *(HSTRING *)(a1 + 264);
  v2 = sub_1802977C8(&v8, &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 516;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v2);
    goto LABEL_10;
  }
  v2 = sub_18029767C(a1 + 32, a1 - 64, v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 517;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 404) == 3 )
  {
    v5 = sub_18011E080(a1 + 368);
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 520, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v5);
  }
  sub_1800A2BBC(a1 + 64, 0, 0, 0, 0LL);
  v3 = 0;
LABEL_10:
  sub_180008184(&v8);
  return v3;
}
