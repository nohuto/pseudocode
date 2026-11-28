/*
 * XREFs of sub_180504E4C @ 0x180504E4C
 * Callers:
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180504E4C(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  HRESULT v4; // eax
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    sub_1800CE624((__int64 *)&v8);
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4B78, &stru_1805F4B78, &v8);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, ppvOut, *(_QWORD *)(a1 + 192));
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v5 = 2451;
    }
    else
    {
      v5 = 2449;
    }
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
LABEL_9:
    sub_1800CE624((__int64 *)&v8);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 2446, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v2);
LABEL_10:
  sub_180008184((__int64 *)&ppvOut);
  return v3;
}
