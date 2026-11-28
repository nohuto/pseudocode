/*
 * XREFs of sub_1802FC1E0 @ 0x1802FC1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FC1E0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  (**a2)(a2, &unk_1806B7A50, &v8);
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v9) + 20) == 9 )
  {
    sub_180007414((_QWORD *)(a1 + 24));
    v6 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    sub_180007414((_QWORD *)(a1 + 40));
    v6 = *(_QWORD *)(a1 + 40);
  }
  *a3 = v6;
  sub_180008184(&v8);
  return 0LL;
}
