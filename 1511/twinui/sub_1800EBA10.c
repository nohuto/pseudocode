/*
 * XREFs of sub_1800EBA10 @ 0x1800EBA10
 * Callers:
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EAF60 @ 0x1800EAF60 (sub_1800EAF60.c)
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EBA10(__int64 a1, DWORD a2, __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  wchar_t *v8; // rsi
  int v9; // eax
  unsigned int v10; // edi
  int v12; // r9d
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  wchar_t *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = 0LL;
  if ( !a3 )
  {
    v7 = -2147467261;
    v12 = -2147467261;
    v13 = 266;
LABEL_8:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v12);
    return v7;
  }
  *a3 = 0LL;
  v6 = sub_1800EAF60(a1, a2, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = v6;
    v13 = 270;
    goto LABEL_8;
  }
  v8 = v15;
  v9 = sub_1800EB2A0(a1, v15, a2, a3);
  v10 = v9;
  v7 = -2147023728;
  if ( v9 != -2147023728 )
  {
    if ( v9 >= 0 )
    {
      v7 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 275, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v9);
      v7 = v10;
    }
  }
  operator delete[](v8);
  return v7;
}
