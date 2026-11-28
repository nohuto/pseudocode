/*
 * XREFs of sub_18050CD78 @ 0x18050CD78
 * Callers:
 *     sub_18050F710 @ 0x18050F710 (sub_18050F710.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050C8E4 @ 0x18050C8E4 (sub_18050C8E4.c)
 */

__int64 __fastcall sub_18050CD78(__int64 a1)
{
  int v3; // eax
  __int64 v4; // r8
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)a1 + 8LL) )
    return 2147947423LL;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(*(IUnknown **)(*(_QWORD *)a1 + 8LL), &stru_1805FFF40, &stru_1805F24F8, &ppvOut);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_18050C8E4(*(_QWORD *)a1 + 152LL, (__int64)ppvOut, v4);
    v5 = v3;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 279;
  }
  else
  {
    v6 = 272;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
LABEL_9:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v5;
}
