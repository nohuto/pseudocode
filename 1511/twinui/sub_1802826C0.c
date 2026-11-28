/*
 * XREFs of sub_1802826C0 @ 0x1802826C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802826C0(__int64 a1, __int64 a2)
{
  void **v2; // rdi
  HRESULT Service; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (void **)(a1 + 128);
  sub_180008184((__int64 *)(a1 + 128));
  Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F48C0, &stru_1805F6C38, v2);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 387;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", Service);
    return v5;
  }
  Service = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)*v2 + 72LL))(*v2, a2);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 388;
    goto LABEL_5;
  }
  return v5;
}
