/*
 * XREFs of sub_180491E0C @ 0x180491E0C
 * Callers:
 *     sub_180491B28 @ 0x180491B28 (sub_180491B28.c)
 *     sub_180491C30 @ 0x180491C30 (sub_180491C30.c)
 *     sub_180492098 @ 0x180492098 (sub_180492098.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180491E0C(__int64 a1, __int64 a2, void **a3)
{
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  Service = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 1632;
LABEL_5:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", Service);
    goto LABEL_6;
  }
  Service = IUnknown_QueryService(punk, &stru_1805F6A58, &stru_1805F2AB0, a3);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 1633;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&punk);
  return v6;
}
