/*
 * XREFs of sub_180139B40 @ 0x180139B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CFDA4 @ 0x1800CFDA4 (sub_1800CFDA4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180139BAC @ 0x180139BAC (sub_180139BAC.c)
 */

__int64 __fastcall sub_180139B40(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800CFDA4((volatile signed __int32 **)&qword_18075FB48);
  v1 = sub_180139BAC(&qword_18075FB48);
  v2 = v1;
  if ( v1 < 0 )
  {
    v4 = 398;
LABEL_6:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v1);
    return v2;
  }
  v1 = CoRegisterClassObject(&stru_1806164C8, qword_18075FB48, 1u, 1u, &dword_180760658);
  v2 = v1;
  if ( v1 < 0 )
  {
    v4 = 404;
    goto LABEL_6;
  }
  return v2;
}
