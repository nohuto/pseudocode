/*
 * XREFs of sub_180432640 @ 0x180432640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180432640(__int64 a1, BOOL *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  BOOL v7; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1806A5FC8, &stru_1806B7508, &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2070;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2072;
    goto LABEL_5;
  }
  v7 = 1;
  if ( !*(_BYTE *)(a1 + 137) )
    v7 = v10 != 1;
  *a2 = v7;
  v5 = 0;
LABEL_9:
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
