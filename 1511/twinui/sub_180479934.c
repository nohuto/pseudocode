/*
 * XREFs of sub_180479934 @ 0x180479934
 * Callers:
 *     sub_180483FC0 @ 0x180483FC0 (sub_180483FC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180479934(__int64 a1, _QWORD **a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1806D80F8, 0LL, 0x17u, &stru_1806CC700, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 9748LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 144LL))(ppv, **a2, 0LL);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 168LL))(ppv);
        goto LABEL_9;
      }
      v5 = 16;
    }
    else
    {
      v5 = 15;
    }
  }
  else
  {
    v5 = 12;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\inc\\fileoperationhelpers.h", v3);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v4;
}
