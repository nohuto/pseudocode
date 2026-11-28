/*
 * XREFs of sub_1805036E0 @ 0x1805036E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805036E0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  int v5; // eax
  HRESULT v6; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+48h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp+20h] BYREF

  punk = 0LL;
  v3 = a3;
  sub_180008184((__int64 *)&punk);
  v5 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 56LL))(a2, &punk);
  if ( v5 >= 0 )
  {
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    v6 = IUnknown_QueryService(punk, &stru_1805F48C0, &stru_1805F48C0, &ppvOut);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, dword_1806D4368[v3]);
    else
      sub_180145174((int)retaddr, 195, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", v6);
    sub_1800CA7D0((__int64 *)&ppvOut);
  }
  else
  {
    sub_180145174((int)retaddr, 192, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", v5);
  }
  return sub_180008184((__int64 *)&punk);
}
