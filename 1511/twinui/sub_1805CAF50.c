/*
 * XREFs of sub_1805CAF50 @ 0x1805CAF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1805CAF50(__int64 a1, __int64 *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  int v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  lpString1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    *a3 = 0;
    sub_1800C57DC((__int64)&lpString1);
    v7 = *a2;
    v11 = -1LL;
    v12 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, int *, LPCWCH *))(v7 + 24))(a2, &v15, &v14, &lpString1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( v15 == *(_QWORD *)(a1 + 64)
        && v14 == *(_DWORD *)(a1 + 72)
        && CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(a1 + 40), -1, 1) == 2 )
      {
        *a3 = 1;
      }
      v6 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 69, (int)"shell\\twinui\\nowplayingsessionmanager\\lib\\sessioninfo.cpp", v8);
    }
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 2), 0xBu, (__int64)&stru_1806DC3F8);
    }
    v6 = -2147467261;
  }
  sub_1800C57DC((__int64)&lpString1);
  return v6;
}
