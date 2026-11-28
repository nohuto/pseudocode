/*
 * XREFs of sub_180281EC0 @ 0x180281EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041308 @ 0x180041308 (sub_180041308.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274858 @ 0x180274858 (sub_180274858.c)
 */

__int64 __fastcall sub_180281EC0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  void *v5; // rdi
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h]
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = a2;
  if ( *(_BYTE *)(a1 + 100) || sub_180041308() )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF230, &stru_1805EEC90, &ppvOut);
    v3 = v4;
    if ( v4 >= 0 )
    {
      sub_180274858(*(IUnknown **)(a1 + 8), (_DWORD *)(a1 + 120));
      v11 = 0LL;
      v5 = ppvOut;
      sub_1800CA7D0(&v11);
      v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, v10, 1LL, &v11);
      v3 = v6;
      if ( v6 < 0 )
        sub_1800E45D0((int)retaddr, 331, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v6);
      sub_1800CA7D0(&v11);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 326, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v4);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  else
  {
    v3 = -2147467259;
    sub_1800E45D0((int)retaddr, 322, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", -2147467259);
  }
  return v3;
}
