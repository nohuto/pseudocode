/*
 * XREFs of sub_1803F9790 @ 0x1803F9790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F92FC @ 0x1803F92FC (sub_1803F92FC.c)
 */

__int64 __fastcall sub_1803F9790(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 2) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*a2 + 512LL))(*a2, (__int64)a2 + 12, 0LL, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a2 + 512LL))(*a2, (__int64)a2 + 28, 21LL);
  }
  else
  {
    v6 = 0LL;
    v4 = sub_1803F92FC(a2, &v6);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)a2 + 2) == 3 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 112LL))(v6, (__int64)a2 + 28, 21LL);
      }
      else if ( *((_DWORD *)a2 + 2) == 4 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 120LL))(v6, (__int64)a2 + 28, 21LL);
      }
    }
    else
    {
      sub_180145174(
        (int)retaddr,
        49,
        (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
        v4);
    }
    return sub_180008184(&v6);
  }
}
