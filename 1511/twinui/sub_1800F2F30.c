/*
 * XREFs of sub_1800F2F30 @ 0x1800F2F30
 * Callers:
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027E528 @ 0x18027E528 (sub_18027E528.c)
 */

__int64 __fastcall sub_1800F2F30(__int64 a1, RECT *a2)
{
  const RECT *v4; // rcx
  LPVOID v6; // rax
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v4 = (const RECT *)(a1 + 108);
  *a2 = *v4;
  if ( !IsRectEmpty(v4) )
    return 0LL;
  v6 = sub_180025128();
  if ( sub_1800C8618((__int64)v6) )
  {
    sub_180025128();
    sub_18027E528();
  }
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 - 96), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, RECT *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      sub_180008184((__int64 *)&ppvOut);
      return 0LL;
    }
    v9 = 1401;
  }
  else
  {
    v9 = 1400;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v7);
  sub_180008184((__int64 *)&ppvOut);
  return v8;
}
