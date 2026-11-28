/*
 * XREFs of sub_1805632A0 @ 0x1805632A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805632A0(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 32) )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 24), &stru_1805EF230, &stru_1805EEC90, &ppvOut);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 171;
LABEL_6:
      sub_1800E45D0((int)retaddr, v4, (int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp", v2);
      sub_180008184((__int64 *)&ppvOut);
      return v3;
    }
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 56LL))(ppvOut, *(unsigned int *)(a1 + 72));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 172;
      goto LABEL_6;
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return 0LL;
}
